#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FTransform.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }

#define HHFANAPAEEF_BGMKLALLGEO_1_OFFSET UNITYSDK_OFFSET(0x18C08350)
#define HHFANAPAEEF_BGMKLALLGEO_OFFSET UNITYSDK_OFFSET(0x18C07DB0)
#define HHFANAPAEEF_DCKEMCFEOFD_OFFSET UNITYSDK_OFFSET(0x856BC0)
#define HHFANAPAEEF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x856A40)
#define HHFANAPAEEF_EQUALS_OFFSET UNITYSDK_OFFSET(0x856980)
#define HHFANAPAEEF_FALBGPCLNDK_OFFSET UNITYSDK_OFFSET(0x856CB0)
#define HHFANAPAEEF_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x18C08010)
#define HHFANAPAEEF_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x18C07CF0)
#define HHFANAPAEEF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x856A50)
#define HHFANAPAEEF_HBAPFKPKCFE_OFFSET UNITYSDK_OFFSET(0x856AE0)
#define HHFANAPAEEF_JCJBGDNNCFG_OFFSET UNITYSDK_OFFSET(0x38CA80)
#define HHFANAPAEEF_JNGJNADEJBE_OFFSET UNITYSDK_OFFSET(0x18C081D0)
#define HHFANAPAEEF_JOMCAJEMILL_OFFSET UNITYSDK_OFFSET(0x856BE0)
#define HHFANAPAEEF_KLCHKODOJCF_OFFSET UNITYSDK_OFFSET(0x18C07EB0)
#define HHFANAPAEEF_LEKEOBDGEJH_OFFSET UNITYSDK_OFFSET(0x396F90)
#define HHFANAPAEEF_MCGJEJIBGEH_OFFSET UNITYSDK_OFFSET(0x18C08290)
#define HHFANAPAEEF_OELNIIGFNJF_OFFSET UNITYSDK_OFFSET(0x396F90)
#define HHFANAPAEEF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x856AD0)
#define HHFANAPAEEF__CTOR_1_OFFSET UNITYSDK_OFFSET(0x856890)
#define HHFANAPAEEF__CTOR_OFFSET UNITYSDK_OFFSET(0x396C60)

inline static constexpr unsigned int HHFANAPAEEF_TypeDefinitionIndex = 78465;

struct alignas(4) HHFANAPAEEF
{
	::Foundation::Unreal::FTransform JIMDCFBJJMM; // 0x10

	::System::Void _ctor(::Foundation::Unreal::FTransform CBDMOGKMJNH)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FTransform))((::PBYTE)hIl2Cpp + HHFANAPAEEF__CTOR_OFFSET))(this, CBDMOGKMJNH);
	}

	::System::Void _ctor_1(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB, ::UnityEngine::Vector3 NHMAGAIEOOO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HHFANAPAEEF__CTOR_1_OFFSET))(this, FAMHCMKDHNF, GPFCLIJHAMB, NHMAGAIEOOO);
	}

	::System::Int32 JCJBGDNNCFG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHFANAPAEEF_JCJBGDNNCFG_OFFSET))(this);
	}

	::Foundation::Unreal::FTransform OELNIIGFNJF(::System::Int32 EABDELJJBMK)
	{
		return ((::Foundation::Unreal::FTransform(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HHFANAPAEEF_OELNIIGFNJF_OFFSET))(this, EABDELJJBMK);
	}

	/*
	::System::Boolean Equals(::HHFANAPAEEF AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::HHFANAPAEEF))((::PBYTE)hIl2Cpp + HHFANAPAEEF_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HHFANAPAEEF_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHFANAPAEEF_GETHASHCODE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHFANAPAEEF_TOSTRING_OFFSET))(this);
	}

	::Foundation::Unreal::FTransform LEKEOBDGEJH()
	{
		return ((::Foundation::Unreal::FTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + HHFANAPAEEF_LEKEOBDGEJH_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::HHFANAPAEEF GOGJODBCPHH, ::HHFANAPAEEF LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::HHFANAPAEEF, ::HHFANAPAEEF))((::PBYTE)hIl2Cpp + HHFANAPAEEF_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	/*
	static ::Foundation::Unreal::FTransform BGMKLALLGEO(::HHFANAPAEEF EODBFBCGLEH)
	{
		return ((::Foundation::Unreal::FTransform(*)(::HHFANAPAEEF))((::PBYTE)hIl2Cpp + HHFANAPAEEF_BGMKLALLGEO_OFFSET))(EODBFBCGLEH);
	}
	*/

	/*
	::HHFANAPAEEF HBAPFKPKCFE(::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::HHFANAPAEEF(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HHFANAPAEEF_HBAPFKPKCFE_OFFSET))(this, FAMHCMKDHNF);
	}
	*/

	/*
	static ::HHFANAPAEEF KLCHKODOJCF()
	{
		return ((::HHFANAPAEEF(*)())((::PBYTE)hIl2Cpp + HHFANAPAEEF_KLCHKODOJCF_OFFSET))();
	}
	*/

	/*
	::HHFANAPAEEF DCKEMCFEOFD(::Foundation::Unreal::FTransform CBDMOGKMJNH)
	{
		return ((::HHFANAPAEEF(*)(::PVOID, ::Foundation::Unreal::FTransform))((::PBYTE)hIl2Cpp + HHFANAPAEEF_DCKEMCFEOFD_OFFSET))(this, CBDMOGKMJNH);
	}
	*/

	/*
	::HHFANAPAEEF JOMCAJEMILL(::UnityEngine::Quaternion GPFCLIJHAMB)
	{
		return ((::HHFANAPAEEF(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + HHFANAPAEEF_JOMCAJEMILL_OFFSET))(this, GPFCLIJHAMB);
	}
	*/

	/*
	static ::System::Boolean FCJEACJMACP(::HHFANAPAEEF GOGJODBCPHH, ::HHFANAPAEEF LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::HHFANAPAEEF, ::HHFANAPAEEF))((::PBYTE)hIl2Cpp + HHFANAPAEEF_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	/*
	::HHFANAPAEEF FALBGPCLNDK(::UnityEngine::Vector3 NHMAGAIEOOO)
	{
		return ((::HHFANAPAEEF(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HHFANAPAEEF_FALBGPCLNDK_OFFSET))(this, NHMAGAIEOOO);
	}
	*/

	/*
	static ::HHFANAPAEEF JNGJNADEJBE(::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::HHFANAPAEEF(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HHFANAPAEEF_JNGJNADEJBE_OFFSET))(FAMHCMKDHNF);
	}
	*/

	/*
	static ::HHFANAPAEEF MCGJEJIBGEH(::UnityEngine::Quaternion GPFCLIJHAMB)
	{
		return ((::HHFANAPAEEF(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + HHFANAPAEEF_MCGJEJIBGEH_OFFSET))(GPFCLIJHAMB);
	}
	*/

	/*
	static ::HHFANAPAEEF BGMKLALLGEO_1(::Foundation::Unreal::FTransform CBDMOGKMJNH)
	{
		return ((::HHFANAPAEEF(*)(::Foundation::Unreal::FTransform))((::PBYTE)hIl2Cpp + HHFANAPAEEF_BGMKLALLGEO_1_OFFSET))(CBDMOGKMJNH);
	}
	*/
};
