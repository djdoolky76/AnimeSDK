#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KICNGBEOMDI;
class LLCDNGJDBDO;
namespace System { template <typename T1, typename T2> class Func_2; }

#define IACDINENDEO___C_BAODKGMBMLI_OFFSET UNITYSDK_OFFSET(0x1C7182B0)
#define IACDINENDEO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C718260)
#define IACDINENDEO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7182A0)

inline static constexpr unsigned int IACDINENDEO___c_TypeDefinitionIndex = 56620;

class IACDINENDEO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IACDINENDEO___c_TypeDefinitionIndex)->GetStaticField(0x48C50);
	}
	static ::System::Func_2<::KICNGBEOMDI*, ::LLCDNGJDBDO*>** StaticGet___9__16_0()
	{
		return (::System::Func_2<::KICNGBEOMDI*, ::LLCDNGJDBDO*>**)Il2CppClass::FromTypeDefinitionIndex(IACDINENDEO___c_TypeDefinitionIndex)->GetStaticField(0x48C58);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IACDINENDEO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDINENDEO___C__CTOR_OFFSET))(this);
	}

	::LLCDNGJDBDO* BAODKGMBMLI(::KICNGBEOMDI* NLIGAOIEMNM)
	{
		return ((::LLCDNGJDBDO*(*)(::PVOID, ::KICNGBEOMDI*))((::PBYTE)hIl2Cpp + IACDINENDEO___C_BAODKGMBMLI_OFFSET))(this, NLIGAOIEMNM);
	}
};
