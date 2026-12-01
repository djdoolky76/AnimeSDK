#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GJGLGIGLOMC;
class HJHDHIOGGAI;
class KNIMJBJMJID;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define DHAMMFPELEC___C_KPMNONDFEIN_OFFSET UNITYSDK_OFFSET(0x19645AC0)
#define DHAMMFPELEC___C_OFIHFKNKJBO_OFFSET UNITYSDK_OFFSET(0x19645B90)
#define DHAMMFPELEC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19645A70)
#define DHAMMFPELEC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19645AB0)

inline static constexpr unsigned int DHAMMFPELEC___c_TypeDefinitionIndex = 76704;

class DHAMMFPELEC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DHAMMFPELEC___c_TypeDefinitionIndex)->GetStaticField(0x330B0);
	}
	static ::System::Action_1<::KNIMJBJMJID*>** StaticGet___9__2_0()
	{
		return (::System::Action_1<::KNIMJBJMJID*>**)Il2CppClass::FromTypeDefinitionIndex(DHAMMFPELEC___c_TypeDefinitionIndex)->GetStaticField(0x330B8);
	}
	static ::System::Action_2<::GJGLGIGLOMC*, ::HJHDHIOGGAI*>** StaticGet___9__4_0()
	{
		return (::System::Action_2<::GJGLGIGLOMC*, ::HJHDHIOGGAI*>**)Il2CppClass::FromTypeDefinitionIndex(DHAMMFPELEC___c_TypeDefinitionIndex)->GetStaticField(0x330C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DHAMMFPELEC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAMMFPELEC___C__CTOR_OFFSET))(this);
	}

	::System::Void KPMNONDFEIN(::GJGLGIGLOMC* HEEMNAJBPAJ, ::HJHDHIOGGAI* GOMMDKFOLKH)
	{
		return ((::System::Void(*)(::PVOID, ::GJGLGIGLOMC*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DHAMMFPELEC___C_KPMNONDFEIN_OFFSET))(this, HEEMNAJBPAJ, GOMMDKFOLKH);
	}

	::System::Void OFIHFKNKJBO(::KNIMJBJMJID* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*))((::PBYTE)hIl2Cpp + DHAMMFPELEC___C_OFIHFKNKJBO_OFFSET))(this, HICIJLFGCNL);
	}
};
