
#ifndef SQLite3_Extension_h
#define SQLite3_Extension_h


// Library includes
#include <memory>
#include <string>
#include <vector>

// Project includes
#include <Core/Extensions/AExtension.h>
#include "Defines.h"

// Forward declarations

// Namespace declarations


namespace Sqlite3 {


class Extension : public Slang::Extensions::AExtension
{
public:
    Extension();
    ~Extension();

public:
    void initialize( Slang::Extensions::ExtensionNamespace* scope );
    void provideMethods( Slang::Extensions::ExtensionMethods& methods );

private:
	void defineConstant( Slang::Extensions::ExtensionNamespace* scope, const std::string& name, Slang::Symbol* symbol );

private:
	std::vector<std::unique_ptr<Slang::Symbol>> mConstants;
};


}


#endif
