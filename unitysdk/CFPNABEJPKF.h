#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MoleMole/Vector2Int.h"

namespace System { class Object; }
namespace System { class String; }

#define CFPNABEJPKF_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x8239F0)
#define CFPNABEJPKF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x823890)
#define CFPNABEJPKF_EQUALS_OFFSET UNITYSDK_OFFSET(0x823830)
#define CFPNABEJPKF_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x174A6470)
#define CFPNABEJPKF_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x174A6310)
#define CFPNABEJPKF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8238A0)
#define CFPNABEJPKF_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x8238F0)
#define CFPNABEJPKF_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x823A70)
#define CFPNABEJPKF_NAGFPHLIMKB_OFFSET UNITYSDK_OFFSET(0x823950)
#define CFPNABEJPKF_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x823960)
#define CFPNABEJPKF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x823820)
#define CFPNABEJPKF__CCTOR_OFFSET UNITYSDK_OFFSET(0x174A6040)
#define CFPNABEJPKF__CTOR_OFFSET UNITYSDK_OFFSET(0x8237B0)

inline static constexpr unsigned int CFPNABEJPKF_TypeDefinitionIndex = 82400;

struct alignas(4) CFPNABEJPKF
{
	static ::CFPNABEJPKF* StaticGet_FFOLFCDOANG()
	{
		return (::CFPNABEJPKF*)Il2CppClass::FromTypeDefinitionIndex(CFPNABEJPKF_TypeDefinitionIndex)->GetStaticField(0x10160);
	}
	static ::System::UInt32* StaticGet_BHBBJFGDGJA()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(CFPNABEJPKF_TypeDefinitionIndex)->GetStaticField(0x10168);
	}
	::System::UInt32 KEFNLJDCGFC; // 0x10
	::System::UInt32 CINIJNAPKFO; // 0x14

	::System::Void _ctor(::System::UInt32 LKMJDEGNOIL, ::System::Boolean NDBDEJCLMGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + CFPNABEJPKF__CTOR_OFFSET))(this, LKMJDEGNOIL, NDBDEJCLMGP);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CFPNABEJPKF__CCTOR_OFFSET))();
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPNABEJPKF_TOSTRING_OFFSET))(this);
	}

	/*
	::System::Boolean Equals(::CFPNABEJPKF AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::CFPNABEJPKF))((::PBYTE)hIl2Cpp + CFPNABEJPKF_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CFPNABEJPKF_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPNABEJPKF_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CFPNABEJPKF_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Vector2Int NAGFPHLIMKB()
	{
		return ((::MoleMole::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPNABEJPKF_NAGFPHLIMKB_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::CFPNABEJPKF BIEMAHMEEOM, ::CFPNABEJPKF KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::CFPNABEJPKF, ::CFPNABEJPKF))((::PBYTE)hIl2Cpp + CFPNABEJPKF_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPNABEJPKF_PFNHGPFCJCD_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPNABEJPKF_BAFJFFOCDAC_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::CFPNABEJPKF BIEMAHMEEOM, ::CFPNABEJPKF KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::CFPNABEJPKF, ::CFPNABEJPKF))((::PBYTE)hIl2Cpp + CFPNABEJPKF_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPNABEJPKF_KFOEDOONLKE_OFFSET))(this);
	}
};
