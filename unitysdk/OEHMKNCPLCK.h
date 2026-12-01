#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class Object; }
namespace UnityEngine { class Material; }

#define OEHMKNCPLCK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7B9F60)
#define OEHMKNCPLCK_EQUALS_OFFSET UNITYSDK_OFFSET(0x7B9EB0)
#define OEHMKNCPLCK_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x149F6FB0)
#define OEHMKNCPLCK_FMGELMOEJBG_OFFSET UNITYSDK_OFFSET(0x7B9D90)
#define OEHMKNCPLCK_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x149F70E0)
#define OEHMKNCPLCK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7B9F70)
#define OEHMKNCPLCK_IBKHFIOOBMA_OFFSET UNITYSDK_OFFSET(0x7BA130)
#define OEHMKNCPLCK_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7BA0C0)
#define OEHMKNCPLCK_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7BA050)
#define OEHMKNCPLCK_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x7B9E10)
#define OEHMKNCPLCK_PJBEKIFCOHF_OFFSET UNITYSDK_OFFSET(0x7B9EA0)
#define OEHMKNCPLCK__CCTOR_OFFSET UNITYSDK_OFFSET(0x149F6E80)

inline static constexpr unsigned int OEHMKNCPLCK_TypeDefinitionIndex = 73104;

struct alignas(4) OEHMKNCPLCK
{
	static ::System::Boolean* StaticGet_FBBELCEHLHJ()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OEHMKNCPLCK_TypeDefinitionIndex)->GetStaticField(0x15E50);
	}
	static ::UnityEngine::Vector4* StaticGet_JICNKOAFMEH()
	{
		return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(OEHMKNCPLCK_TypeDefinitionIndex)->GetStaticField(0x15E54);
	}
	static ::System::Int32* StaticGet_JIMCJPEKJHB()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OEHMKNCPLCK_TypeDefinitionIndex)->GetStaticField(0x15E64);
	}
	static ::System::Int32* StaticGet_BLOCMABPMIJ()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OEHMKNCPLCK_TypeDefinitionIndex)->GetStaticField(0x15E68);
	}
	::System::Boolean LPLAOKHAJJN; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector4 BEFADMMKIOA; // 0x14

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OEHMKNCPLCK__CCTOR_OFFSET))();
	}

	/*
	::System::Void FMGELMOEJBG(::OEHMKNCPLCK& AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::OEHMKNCPLCK&))((::PBYTE)hIl2Cpp + OEHMKNCPLCK_FMGELMOEJBG_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEHMKNCPLCK_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void PJBEKIFCOHF(::UnityEngine::Material* FFGJHCKLDFF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + OEHMKNCPLCK_PJBEKIFCOHF_OFFSET))(this, FFGJHCKLDFF);
	}

	/*
	::System::Boolean Equals(::OEHMKNCPLCK AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::OEHMKNCPLCK))((::PBYTE)hIl2Cpp + OEHMKNCPLCK_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OEHMKNCPLCK_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEHMKNCPLCK_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEHMKNCPLCK_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OEHMKNCPLCK_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::OEHMKNCPLCK BIEMAHMEEOM, ::OEHMKNCPLCK KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::OEHMKNCPLCK, ::OEHMKNCPLCK))((::PBYTE)hIl2Cpp + OEHMKNCPLCK_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	/*
	::System::Void IBKHFIOOBMA(::OEHMKNCPLCK& AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::OEHMKNCPLCK&))((::PBYTE)hIl2Cpp + OEHMKNCPLCK_IBKHFIOOBMA_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	/*
	static ::System::Boolean GCBMLKHCMPC(::OEHMKNCPLCK BIEMAHMEEOM, ::OEHMKNCPLCK KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::OEHMKNCPLCK, ::OEHMKNCPLCK))((::PBYTE)hIl2Cpp + OEHMKNCPLCK_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/
};
