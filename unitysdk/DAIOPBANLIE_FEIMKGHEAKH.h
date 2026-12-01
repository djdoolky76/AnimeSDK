#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAIOPBANLIE_FEIMKGHEAKH_ODBIHFGGCJE.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine::Rendering::Universal { class OverrideWeatherConfigScriptableObject; }
namespace UnityEngine::Rendering::Universal { class WeatherConfigScriptableObject; }

#define DAIOPBANLIE_FEIMKGHEAKH_DFAHMMANIHD_OFFSET UNITYSDK_OFFSET(0x871DF0)
#define DAIOPBANLIE_FEIMKGHEAKH_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x871D90)
#define DAIOPBANLIE_FEIMKGHEAKH__CTOR_1_OFFSET UNITYSDK_OFFSET(0x871D20)
#define DAIOPBANLIE_FEIMKGHEAKH__CTOR_2_OFFSET UNITYSDK_OFFSET(0x871D60)
#define DAIOPBANLIE_FEIMKGHEAKH__CTOR_OFFSET UNITYSDK_OFFSET(0x871CF0)

inline static constexpr unsigned int DAIOPBANLIE_FEIMKGHEAKH_TypeDefinitionIndex = 80076;

struct alignas(8) DAIOPBANLIE_FEIMKGHEAKH
{
	::System::String* LMHNHEAGHHM; // 0x10
	::UnityEngine::AnimationCurve* KGODOGFKCCK; // 0x18
	::System::Int32 IBCFHHIGMCB; // 0x20
	::System::Byte _padding0[0x4];
	::DAIOPBANLIE_FEIMKGHEAKH_ODBIHFGGCJE HBJOMBHDEDL; // 0x28
	::System::Single PINOEPMCMDB; // 0x38
	::System::Boolean DACNOPNJOOG; // 0x3C
	::System::Boolean MDGBDFIFKJD; // 0x3D

	::System::Void _ctor(::System::String* LMHNHEAGHHM, ::UnityEngine::AnimationCurve* EOAHBOHOBBB, ::System::Single PINOEPMCMDB, ::System::Int32 IBCFHHIGMCB, ::UnityEngine::Rendering::Universal::OverrideWeatherConfigScriptableObject* GNKHGEICGMI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Int32, ::UnityEngine::Rendering::Universal::OverrideWeatherConfigScriptableObject*))((::PBYTE)hIl2Cpp + DAIOPBANLIE_FEIMKGHEAKH__CTOR_OFFSET))(this, LMHNHEAGHHM, EOAHBOHOBBB, PINOEPMCMDB, IBCFHHIGMCB, GNKHGEICGMI);
	}

	::System::Void _ctor_1(::System::String* LMHNHEAGHHM, ::UnityEngine::AnimationCurve* EOAHBOHOBBB, ::System::Single PINOEPMCMDB, ::System::Int32 IBCFHHIGMCB, ::UnityEngine::Rendering::Universal::WeatherConfigScriptableObject* GNKHGEICGMI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Int32, ::UnityEngine::Rendering::Universal::WeatherConfigScriptableObject*))((::PBYTE)hIl2Cpp + DAIOPBANLIE_FEIMKGHEAKH__CTOR_1_OFFSET))(this, LMHNHEAGHHM, EOAHBOHOBBB, PINOEPMCMDB, IBCFHHIGMCB, GNKHGEICGMI);
	}

	::System::Void _ctor_2(::System::String* LMHNHEAGHHM, ::UnityEngine::AnimationCurve* EOAHBOHOBBB, ::System::Single PINOEPMCMDB, ::System::Int32 IBCFHHIGMCB, ::DAIOPBANLIE_FEIMKGHEAKH_ODBIHFGGCJE GNKHGEICGMI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Int32, ::DAIOPBANLIE_FEIMKGHEAKH_ODBIHFGGCJE))((::PBYTE)hIl2Cpp + DAIOPBANLIE_FEIMKGHEAKH__CTOR_2_OFFSET))(this, LMHNHEAGHHM, EOAHBOHOBBB, PINOEPMCMDB, IBCFHHIGMCB, GNKHGEICGMI);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_FEIMKGHEAKH_PFNHGPFCJCD_OFFSET))(this);
	}

	/*
	::DAIOPBANLIE_FEIMKGHEAKH DFAHMMANIHD(::System::Boolean MDGBDFIFKJD)
	{
		return ((::DAIOPBANLIE_FEIMKGHEAKH(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DAIOPBANLIE_FEIMKGHEAKH_DFAHMMANIHD_OFFSET))(this, MDGBDFIFKJD);
	}
	*/
};
