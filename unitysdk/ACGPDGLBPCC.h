#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class Object; }
namespace UnityEngine { class Material; }

#define ACGPDGLBPCC_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x832520)
#define ACGPDGLBPCC_EQUALS_OFFSET UNITYSDK_OFFSET(0x832470)
#define ACGPDGLBPCC_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x179A81C0)
#define ACGPDGLBPCC_FMGELMOEJBG_OFFSET UNITYSDK_OFFSET(0x832350)
#define ACGPDGLBPCC_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x179A8040)
#define ACGPDGLBPCC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x832530)
#define ACGPDGLBPCC_IAEOGGFOIEN_OFFSET UNITYSDK_OFFSET(0x832680)
#define ACGPDGLBPCC_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x832690)
#define ACGPDGLBPCC_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x832610)
#define ACGPDGLBPCC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x8323D0)
#define ACGPDGLBPCC_PJBEKIFCOHF_OFFSET UNITYSDK_OFFSET(0x832460)
#define ACGPDGLBPCC__CCTOR_OFFSET UNITYSDK_OFFSET(0x179A7FE0)

inline static constexpr unsigned int ACGPDGLBPCC_TypeDefinitionIndex = 43597;

struct alignas(4) ACGPDGLBPCC
{
	static ::UnityEngine::Vector4* StaticGet_JICNKOAFMEH()
	{
		return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(ACGPDGLBPCC_TypeDefinitionIndex)->GetStaticField(0xEA50);
	}
	static ::System::Int32* StaticGet_JIMCJPEKJHB()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ACGPDGLBPCC_TypeDefinitionIndex)->GetStaticField(0xEA60);
	}
	static ::System::Int32* StaticGet_BLOCMABPMIJ()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ACGPDGLBPCC_TypeDefinitionIndex)->GetStaticField(0xEA64);
	}
	static ::System::Boolean* StaticGet_FBBELCEHLHJ()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ACGPDGLBPCC_TypeDefinitionIndex)->GetStaticField(0xEA68);
	}
	::System::Boolean LPLAOKHAJJN; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector4 BEFADMMKIOA; // 0x14

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACGPDGLBPCC__CCTOR_OFFSET))();
	}

	/*
	::System::Void FMGELMOEJBG(::ACGPDGLBPCC& AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::ACGPDGLBPCC&))((::PBYTE)hIl2Cpp + ACGPDGLBPCC_FMGELMOEJBG_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACGPDGLBPCC_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void PJBEKIFCOHF(::UnityEngine::Material* FFGJHCKLDFF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + ACGPDGLBPCC_PJBEKIFCOHF_OFFSET))(this, FFGJHCKLDFF);
	}

	/*
	::System::Boolean Equals(::ACGPDGLBPCC AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::ACGPDGLBPCC))((::PBYTE)hIl2Cpp + ACGPDGLBPCC_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ACGPDGLBPCC_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACGPDGLBPCC_GETHASHCODE_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::ACGPDGLBPCC BIEMAHMEEOM, ::ACGPDGLBPCC KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::ACGPDGLBPCC, ::ACGPDGLBPCC))((::PBYTE)hIl2Cpp + ACGPDGLBPCC_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACGPDGLBPCC_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::ACGPDGLBPCC BIEMAHMEEOM, ::ACGPDGLBPCC KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::ACGPDGLBPCC, ::ACGPDGLBPCC))((::PBYTE)hIl2Cpp + ACGPDGLBPCC_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	/*
	::System::Void IAEOGGFOIEN(::ACGPDGLBPCC& AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::ACGPDGLBPCC&))((::PBYTE)hIl2Cpp + ACGPDGLBPCC_IAEOGGFOIEN_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ACGPDGLBPCC_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
