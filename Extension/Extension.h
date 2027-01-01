
#ifndef SQLite3_Extension_h
#define SQLite3_Extension_h


// Library includes
#include <memory>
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
	Slang::Symbol* keepConstant( Slang::Symbol* symbol );

private:
	std::vector<std::unique_ptr<Slang::Symbol>> mConstants;
};


}


#endif
