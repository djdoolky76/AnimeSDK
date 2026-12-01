#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class Object; }
namespace UnityEngine { class Material; }

#define IHAEPMIHOOM_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7808E0)
#define IHAEPMIHOOM_EQUALS_OFFSET UNITYSDK_OFFSET(0x780780)
#define IHAEPMIHOOM_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x13C6B680)
#define IHAEPMIHOOM_FMGELMOEJBG_OFFSET UNITYSDK_OFFSET(0x780670)
#define IHAEPMIHOOM_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x13C6B7B0)
#define IHAEPMIHOOM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7808F0)
#define IHAEPMIHOOM_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7809C0)
#define IHAEPMIHOOM_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x780A30)
#define IHAEPMIHOOM_KKDJBNCKOOH_OFFSET UNITYSDK_OFFSET(0x780AA0)
#define IHAEPMIHOOM_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x7806D0)
#define IHAEPMIHOOM_PJBEKIFCOHF_OFFSET UNITYSDK_OFFSET(0x780770)
#define IHAEPMIHOOM__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C6B620)

inline static constexpr unsigned int IHAEPMIHOOM_TypeDefinitionIndex = 60180;

struct alignas(4) IHAEPMIHOOM
{
	static ::System::Boolean* StaticGet_EBHIDEJEFFG()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(IHAEPMIHOOM_TypeDefinitionIndex)->GetStaticField(0x106B0);
	}
	static ::System::Int32* StaticGet_MFGIIALBLHL()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(IHAEPMIHOOM_TypeDefinitionIndex)->GetStaticField(0x106B4);
	}
	static ::UnityEngine::Color* StaticGet_DFFNBALIFMB()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(IHAEPMIHOOM_TypeDefinitionIndex)->GetStaticField(0x106B8);
	}
	static ::System::Int32* StaticGet_NHLPECMBDBN()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(IHAEPMIHOOM_TypeDefinitionIndex)->GetStaticField(0x106C8);
	}
	::UnityEngine::Color LMMCDHKIBPA; // 0x10
	::System::Boolean IILHAFGLFEP; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IHAEPMIHOOM__CCTOR_OFFSET))();
	}

	/*
	::System::Void FMGELMOEJBG(::IHAEPMIHOOM& AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::IHAEPMIHOOM&))((::PBYTE)hIl2Cpp + IHAEPMIHOOM_FMGELMOEJBG_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHAEPMIHOOM_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void PJBEKIFCOHF(::UnityEngine::Material* FFGJHCKLDFF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + IHAEPMIHOOM_PJBEKIFCOHF_OFFSET))(this, FFGJHCKLDFF);
	}

	/*
	::System::Boolean Equals(::IHAEPMIHOOM AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::IHAEPMIHOOM))((::PBYTE)hIl2Cpp + IHAEPMIHOOM_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IHAEPMIHOOM_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHAEPMIHOOM_GETHASHCODE_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::IHAEPMIHOOM BIEMAHMEEOM, ::IHAEPMIHOOM KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::IHAEPMIHOOM, ::IHAEPMIHOOM))((::PBYTE)hIl2Cpp + IHAEPMIHOOM_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IHAEPMIHOOM_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHAEPMIHOOM_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	::System::Void KKDJBNCKOOH(::IHAEPMIHOOM& AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::IHAEPMIHOOM&))((::PBYTE)hIl2Cpp + IHAEPMIHOOM_KKDJBNCKOOH_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	/*
	static ::System::Boolean GCBMLKHCMPC(::IHAEPMIHOOM BIEMAHMEEOM, ::IHAEPMIHOOM KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::IHAEPMIHOOM, ::IHAEPMIHOOM))((::PBYTE)hIl2Cpp + IHAEPMIHOOM_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/
};
