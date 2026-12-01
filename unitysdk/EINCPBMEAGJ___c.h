#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define EINCPBMEAGJ___C_FMKOPPNFJHD_OFFSET UNITYSDK_OFFSET(0x170F9DE0)
#define EINCPBMEAGJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x170F9D90)
#define EINCPBMEAGJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x170F9DD0)

inline static constexpr unsigned int EINCPBMEAGJ___c_TypeDefinitionIndex = 45032;

class EINCPBMEAGJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EINCPBMEAGJ___c_TypeDefinitionIndex)->GetStaticField(0x54CD0);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__23_2()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(EINCPBMEAGJ___c_TypeDefinitionIndex)->GetStaticField(0x54CD8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EINCPBMEAGJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EINCPBMEAGJ___C__CTOR_OFFSET))(this);
	}

	::System::String* FMKOPPNFJHD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EINCPBMEAGJ___C_FMKOPPNFJHD_OFFSET))(this);
	}
};
