#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define JGFAOHEIIAG___C_FFJDHCIFHNF_OFFSET UNITYSDK_OFFSET(0x19C2F7A0)
#define JGFAOHEIIAG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19C2F750)
#define JGFAOHEIIAG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19C2F790)

inline static constexpr unsigned int JGFAOHEIIAG___c_TypeDefinitionIndex = 71841;

class JGFAOHEIIAG___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__11_13()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JGFAOHEIIAG___c_TypeDefinitionIndex)->GetStaticField(0x414C0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JGFAOHEIIAG___c_TypeDefinitionIndex)->GetStaticField(0x414C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JGFAOHEIIAG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFAOHEIIAG___C__CTOR_OFFSET))(this);
	}

	::System::String* FFJDHCIFHNF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFAOHEIIAG___C_FFJDHCIFHNF_OFFSET))(this);
	}
};
