#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class Object; }
namespace UnityEngine { class Material; }

#define FMAPGLHJNHI_BFCHLMFJAHN_OFFSET UNITYSDK_OFFSET(0x777300)
#define FMAPGLHJNHI_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x777210)
#define FMAPGLHJNHI_EQUALS_OFFSET UNITYSDK_OFFSET(0x777160)
#define FMAPGLHJNHI_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x13878EB0)
#define FMAPGLHJNHI_FMGELMOEJBG_OFFSET UNITYSDK_OFFSET(0x777040)
#define FMAPGLHJNHI_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x13878FE0)
#define FMAPGLHJNHI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x777220)
#define FMAPGLHJNHI_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x777310)
#define FMAPGLHJNHI_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x777380)
#define FMAPGLHJNHI_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x7770C0)
#define FMAPGLHJNHI_PJBEKIFCOHF_OFFSET UNITYSDK_OFFSET(0x777150)
#define FMAPGLHJNHI__CCTOR_OFFSET UNITYSDK_OFFSET(0x13878E50)

inline static constexpr unsigned int FMAPGLHJNHI_TypeDefinitionIndex = 75977;

struct alignas(4) FMAPGLHJNHI
{
	static ::System::Int32* StaticGet_BLOCMABPMIJ()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FMAPGLHJNHI_TypeDefinitionIndex)->GetStaticField(0xD780);
	}
	static ::System::Int32* StaticGet_JIMCJPEKJHB()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FMAPGLHJNHI_TypeDefinitionIndex)->GetStaticField(0xD784);
	}
	static ::System::Boolean* StaticGet_FBBELCEHLHJ()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FMAPGLHJNHI_TypeDefinitionIndex)->GetStaticField(0xD788);
	}
	static ::UnityEngine::Vector4* StaticGet_JICNKOAFMEH()
	{
		return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(FMAPGLHJNHI_TypeDefinitionIndex)->GetStaticField(0xD78C);
	}
	::System::Boolean LPLAOKHAJJN; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector4 BEFADMMKIOA; // 0x14

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FMAPGLHJNHI__CCTOR_OFFSET))();
	}

	/*
	::System::Void FMGELMOEJBG(::FMAPGLHJNHI& AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::FMAPGLHJNHI&))((::PBYTE)hIl2Cpp + FMAPGLHJNHI_FMGELMOEJBG_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAPGLHJNHI_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void PJBEKIFCOHF(::UnityEngine::Material* FFGJHCKLDFF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + FMAPGLHJNHI_PJBEKIFCOHF_OFFSET))(this, FFGJHCKLDFF);
	}

	/*
	::System::Boolean Equals(::FMAPGLHJNHI AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::FMAPGLHJNHI))((::PBYTE)hIl2Cpp + FMAPGLHJNHI_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FMAPGLHJNHI_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAPGLHJNHI_GETHASHCODE_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::FMAPGLHJNHI BIEMAHMEEOM, ::FMAPGLHJNHI KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::FMAPGLHJNHI, ::FMAPGLHJNHI))((::PBYTE)hIl2Cpp + FMAPGLHJNHI_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	/*
	::System::Void BFCHLMFJAHN(::FMAPGLHJNHI& AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::FMAPGLHJNHI&))((::PBYTE)hIl2Cpp + FMAPGLHJNHI_BFCHLMFJAHN_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FMAPGLHJNHI_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAPGLHJNHI_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::FMAPGLHJNHI BIEMAHMEEOM, ::FMAPGLHJNHI KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::FMAPGLHJNHI, ::FMAPGLHJNHI))((::PBYTE)hIl2Cpp + FMAPGLHJNHI_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/
};
