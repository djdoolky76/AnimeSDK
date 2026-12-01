#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace UnityEngine { class Material; }

#define HELJAIAHJPL_EMNGALHJOMA_OFFSET UNITYSDK_OFFSET(0x6D3300)
#define HELJAIAHJPL_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x6D31B0)
#define HELJAIAHJPL_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D3140)
#define HELJAIAHJPL_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1174E850)
#define HELJAIAHJPL_FMGELMOEJBG_OFFSET UNITYSDK_OFFSET(0x6D3030)
#define HELJAIAHJPL_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1174E7A0)
#define HELJAIAHJPL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D31C0)
#define HELJAIAHJPL_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x6D32A0)
#define HELJAIAHJPL_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x6D3240)
#define HELJAIAHJPL_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x6D3090)
#define HELJAIAHJPL_PJBEKIFCOHF_OFFSET UNITYSDK_OFFSET(0x6D3130)
#define HELJAIAHJPL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1174E6E0)

inline static constexpr unsigned int HELJAIAHJPL_TypeDefinitionIndex = 55759;

struct alignas(4) HELJAIAHJPL
{
	static ::System::Int32* StaticGet_AOMOGOGMJIH()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HELJAIAHJPL_TypeDefinitionIndex)->GetStaticField(0x142A0);
	}
	static ::System::Single* StaticGet_EFCGDPILDKD()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(HELJAIAHJPL_TypeDefinitionIndex)->GetStaticField(0x142A4);
	}
	static ::System::Single* StaticGet_HCCGFBOOKFA()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(HELJAIAHJPL_TypeDefinitionIndex)->GetStaticField(0x142A8);
	}
	static ::System::Int32* StaticGet_PGJCNFKBCHP()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HELJAIAHJPL_TypeDefinitionIndex)->GetStaticField(0x142AC);
	}
	::System::Single NOIBMFMJHLC; // 0x10
	::System::Single CLNKAKKJGIA; // 0x14

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HELJAIAHJPL__CCTOR_OFFSET))();
	}

	/*
	::System::Void FMGELMOEJBG(::HELJAIAHJPL& AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::HELJAIAHJPL&))((::PBYTE)hIl2Cpp + HELJAIAHJPL_FMGELMOEJBG_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HELJAIAHJPL_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void PJBEKIFCOHF(::UnityEngine::Material* FFGJHCKLDFF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + HELJAIAHJPL_PJBEKIFCOHF_OFFSET))(this, FFGJHCKLDFF);
	}

	/*
	::System::Boolean Equals(::HELJAIAHJPL AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::HELJAIAHJPL))((::PBYTE)hIl2Cpp + HELJAIAHJPL_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HELJAIAHJPL_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HELJAIAHJPL_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HELJAIAHJPL_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::HELJAIAHJPL BIEMAHMEEOM, ::HELJAIAHJPL KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::HELJAIAHJPL, ::HELJAIAHJPL))((::PBYTE)hIl2Cpp + HELJAIAHJPL_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	/*
	static ::System::Boolean FCJEACJMACP(::HELJAIAHJPL BIEMAHMEEOM, ::HELJAIAHJPL KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::HELJAIAHJPL, ::HELJAIAHJPL))((::PBYTE)hIl2Cpp + HELJAIAHJPL_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HELJAIAHJPL_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	::System::Void EMNGALHJOMA(::HELJAIAHJPL& AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::HELJAIAHJPL&))((::PBYTE)hIl2Cpp + HELJAIAHJPL_EMNGALHJOMA_OFFSET))(this, AKKLNKEOECJ);
	}
	*/
};
