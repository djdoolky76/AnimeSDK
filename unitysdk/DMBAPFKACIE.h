#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/OCFAGKGEFFA.h"
#include "unitysdk/System/ValueType.h"

class KMBFDNKPGJK;
namespace System { class Object; }
namespace System { class String; }

#define DMBAPFKACIE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7A51F0)
#define DMBAPFKACIE_EQUALS_2_OFFSET UNITYSDK_OFFSET(0x7A5320)
#define DMBAPFKACIE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7A5170)
#define DMBAPFKACIE_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1442E190)
#define DMBAPFKACIE_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1442E070)
#define DMBAPFKACIE_GETHASHCODE_1_OFFSET UNITYSDK_OFFSET(0x7A5370)
#define DMBAPFKACIE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7A52D0)
#define DMBAPFKACIE_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7A53A0)
#define DMBAPFKACIE_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7A5410)
#define DMBAPFKACIE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1442E180)

inline static constexpr unsigned int DMBAPFKACIE_TypeDefinitionIndex = 70261;

struct alignas(8) DMBAPFKACIE
{
	static ::DMBAPFKACIE* StaticGet_CCEECIOJPNO()
	{
		return (::DMBAPFKACIE*)Il2CppClass::FromTypeDefinitionIndex(DMBAPFKACIE_TypeDefinitionIndex)->GetStaticField(0x48860);
	}
	::System::String* GJAIDBBKNBF; // 0x10
	::System::UInt64 CJDHHKACOIJ; // 0x18
	::MoleMole::Config::ScreenEffectType DKCGFPMFMHB; // 0x20
	::OCFAGKGEFFA GKKBDEMAFPL; // 0x24
	::KMBFDNKPGJK* ANMJKFOBFGC; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DMBAPFKACIE__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::DMBAPFKACIE AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::DMBAPFKACIE))((::PBYTE)hIl2Cpp + DMBAPFKACIE_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DMBAPFKACIE_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMBAPFKACIE_GETHASHCODE_OFFSET))(this);
	}

	/*
	::System::Boolean Equals_2(::DMBAPFKACIE CLNKAKKJGIA, ::DMBAPFKACIE NOIBMFMJHLC)
	{
		return ((::System::Boolean(*)(::PVOID, ::DMBAPFKACIE, ::DMBAPFKACIE))((::PBYTE)hIl2Cpp + DMBAPFKACIE_EQUALS_2_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
	*/

	/*
	::System::Int32 GetHashCode_1(::DMBAPFKACIE CCPFNEJPEPE)
	{
		return ((::System::Int32(*)(::PVOID, ::DMBAPFKACIE))((::PBYTE)hIl2Cpp + DMBAPFKACIE_GETHASHCODE_1_OFFSET))(this, CCPFNEJPEPE);
	}
	*/

	/*
	static ::System::Boolean FCJEACJMACP(::DMBAPFKACIE CNHHCCBABII, ::DMBAPFKACIE EDJHODLICJH)
	{
		return ((::System::Boolean(*)(::DMBAPFKACIE, ::DMBAPFKACIE))((::PBYTE)hIl2Cpp + DMBAPFKACIE_FCJEACJMACP_OFFSET))(CNHHCCBABII, EDJHODLICJH);
	}
	*/

	/*
	static ::System::Boolean GCBMLKHCMPC(::DMBAPFKACIE CNHHCCBABII, ::DMBAPFKACIE EDJHODLICJH)
	{
		return ((::System::Boolean(*)(::DMBAPFKACIE, ::DMBAPFKACIE))((::PBYTE)hIl2Cpp + DMBAPFKACIE_GCBMLKHCMPC_OFFSET))(CNHHCCBABII, EDJHODLICJH);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DMBAPFKACIE_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMBAPFKACIE_KFOEDOONLKE_OFFSET))(this);
	}
};
