#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EENLKMIJBNI;
namespace System { template <typename T> class Action_1; }

#define KGABNDBCJFN___C_PDPLHMOCALH_OFFSET UNITYSDK_OFFSET(0x17949BA0)
#define KGABNDBCJFN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17949B50)
#define KGABNDBCJFN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17949B90)

inline static constexpr unsigned int KGABNDBCJFN___c_TypeDefinitionIndex = 48065;

class KGABNDBCJFN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KGABNDBCJFN___c_TypeDefinitionIndex)->GetStaticField(0x46BC0);
	}
	static ::System::Action_1<::EENLKMIJBNI*>** StaticGet___9__2_0()
	{
		return (::System::Action_1<::EENLKMIJBNI*>**)Il2CppClass::FromTypeDefinitionIndex(KGABNDBCJFN___c_TypeDefinitionIndex)->GetStaticField(0x46BC8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KGABNDBCJFN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGABNDBCJFN___C__CTOR_OFFSET))(this);
	}

	::System::Void PDPLHMOCALH(::EENLKMIJBNI* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::EENLKMIJBNI*))((::PBYTE)hIl2Cpp + KGABNDBCJFN___C_PDPLHMOCALH_OFFSET))(this, KGJJFADDCOI);
	}
};
