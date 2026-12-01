#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class Object; }
namespace UnityEngine { class Material; }

#define DEPDLGMAAPF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x81BAC0)
#define DEPDLGMAAPF_EQUALS_OFFSET UNITYSDK_OFFSET(0x81BA10)
#define DEPDLGMAAPF_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1705E1C0)
#define DEPDLGMAAPF_FMGELMOEJBG_OFFSET UNITYSDK_OFFSET(0x81B8F0)
#define DEPDLGMAAPF_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1705E0A0)
#define DEPDLGMAAPF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x81BAD0)
#define DEPDLGMAAPF_HCFJNHNPCHO_OFFSET UNITYSDK_OFFSET(0x81BC20)
#define DEPDLGMAAPF_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x81BBB0)
#define DEPDLGMAAPF_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x81BC30)
#define DEPDLGMAAPF_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x81B970)
#define DEPDLGMAAPF_PJBEKIFCOHF_OFFSET UNITYSDK_OFFSET(0x81BA00)
#define DEPDLGMAAPF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1705E040)

inline static constexpr unsigned int DEPDLGMAAPF_TypeDefinitionIndex = 44657;

struct alignas(4) DEPDLGMAAPF
{
	static ::System::Int32* StaticGet_JIMCJPEKJHB()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DEPDLGMAAPF_TypeDefinitionIndex)->GetStaticField(0x15AE0);
	}
	static ::UnityEngine::Vector4* StaticGet_JICNKOAFMEH()
	{
		return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(DEPDLGMAAPF_TypeDefinitionIndex)->GetStaticField(0x15AE4);
	}
	static ::System::Boolean* StaticGet_FBBELCEHLHJ()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DEPDLGMAAPF_TypeDefinitionIndex)->GetStaticField(0x15AF4);
	}
	static ::System::Int32* StaticGet_BLOCMABPMIJ()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DEPDLGMAAPF_TypeDefinitionIndex)->GetStaticField(0x15AF8);
	}
	::System::Boolean LPLAOKHAJJN; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector4 BEFADMMKIOA; // 0x14

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DEPDLGMAAPF__CCTOR_OFFSET))();
	}

	/*
	::System::Void FMGELMOEJBG(::DEPDLGMAAPF& AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::DEPDLGMAAPF&))((::PBYTE)hIl2Cpp + DEPDLGMAAPF_FMGELMOEJBG_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPDLGMAAPF_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void PJBEKIFCOHF(::UnityEngine::Material* FFGJHCKLDFF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + DEPDLGMAAPF_PJBEKIFCOHF_OFFSET))(this, FFGJHCKLDFF);
	}

	/*
	::System::Boolean Equals(::DEPDLGMAAPF AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::DEPDLGMAAPF))((::PBYTE)hIl2Cpp + DEPDLGMAAPF_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DEPDLGMAAPF_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPDLGMAAPF_GETHASHCODE_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::DEPDLGMAAPF BIEMAHMEEOM, ::DEPDLGMAAPF KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::DEPDLGMAAPF, ::DEPDLGMAAPF))((::PBYTE)hIl2Cpp + DEPDLGMAAPF_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	/*
	static ::System::Boolean FCJEACJMACP(::DEPDLGMAAPF BIEMAHMEEOM, ::DEPDLGMAAPF KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::DEPDLGMAAPF, ::DEPDLGMAAPF))((::PBYTE)hIl2Cpp + DEPDLGMAAPF_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DEPDLGMAAPF_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	::System::Void HCFJNHNPCHO(::DEPDLGMAAPF& AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::DEPDLGMAAPF&))((::PBYTE)hIl2Cpp + DEPDLGMAAPF_HCFJNHNPCHO_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPDLGMAAPF_KFOEDOONLKE_OFFSET))(this);
	}
};
