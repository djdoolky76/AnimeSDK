#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class Object; }
namespace UnityEngine { class Material; }

#define DOOLEDPOMOE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7DD210)
#define DOOLEDPOMOE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DD160)
#define DOOLEDPOMOE_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1554D820)
#define DOOLEDPOMOE_FMGELMOEJBG_OFFSET UNITYSDK_OFFSET(0x7DD040)
#define DOOLEDPOMOE_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1554D950)
#define DOOLEDPOMOE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7DD220)
#define DOOLEDPOMOE_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7DD310)
#define DOOLEDPOMOE_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7DD380)
#define DOOLEDPOMOE_LGDKCCBEGGH_OFFSET UNITYSDK_OFFSET(0x7DD300)
#define DOOLEDPOMOE_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x7DD0C0)
#define DOOLEDPOMOE_PJBEKIFCOHF_OFFSET UNITYSDK_OFFSET(0x7DD150)
#define DOOLEDPOMOE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1554D730)

inline static constexpr unsigned int DOOLEDPOMOE_TypeDefinitionIndex = 93181;

struct alignas(4) DOOLEDPOMOE
{
	static ::UnityEngine::Vector4* StaticGet_JICNKOAFMEH()
	{
		return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(DOOLEDPOMOE_TypeDefinitionIndex)->GetStaticField(0x14950);
	}
	static ::System::Boolean* StaticGet_FBBELCEHLHJ()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DOOLEDPOMOE_TypeDefinitionIndex)->GetStaticField(0x14960);
	}
	static ::System::Int32* StaticGet_JIMCJPEKJHB()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DOOLEDPOMOE_TypeDefinitionIndex)->GetStaticField(0x14964);
	}
	static ::System::Int32* StaticGet_BLOCMABPMIJ()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DOOLEDPOMOE_TypeDefinitionIndex)->GetStaticField(0x14968);
	}
	::System::Boolean LPLAOKHAJJN; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector4 BEFADMMKIOA; // 0x14

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DOOLEDPOMOE__CCTOR_OFFSET))();
	}

	/*
	::System::Void FMGELMOEJBG(::DOOLEDPOMOE& AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::DOOLEDPOMOE&))((::PBYTE)hIl2Cpp + DOOLEDPOMOE_FMGELMOEJBG_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOOLEDPOMOE_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void PJBEKIFCOHF(::UnityEngine::Material* FFGJHCKLDFF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + DOOLEDPOMOE_PJBEKIFCOHF_OFFSET))(this, FFGJHCKLDFF);
	}

	/*
	::System::Boolean Equals(::DOOLEDPOMOE AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::DOOLEDPOMOE))((::PBYTE)hIl2Cpp + DOOLEDPOMOE_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DOOLEDPOMOE_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOOLEDPOMOE_GETHASHCODE_OFFSET))(this);
	}

	/*
	::System::Void LGDKCCBEGGH(::DOOLEDPOMOE& AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::DOOLEDPOMOE&))((::PBYTE)hIl2Cpp + DOOLEDPOMOE_LGDKCCBEGGH_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	/*
	static ::System::Boolean FCJEACJMACP(::DOOLEDPOMOE BIEMAHMEEOM, ::DOOLEDPOMOE KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::DOOLEDPOMOE, ::DOOLEDPOMOE))((::PBYTE)hIl2Cpp + DOOLEDPOMOE_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DOOLEDPOMOE_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOOLEDPOMOE_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::DOOLEDPOMOE BIEMAHMEEOM, ::DOOLEDPOMOE KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::DOOLEDPOMOE, ::DOOLEDPOMOE))((::PBYTE)hIl2Cpp + DOOLEDPOMOE_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/
};
