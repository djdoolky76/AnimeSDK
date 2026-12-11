#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/ParticleSystem_MinMaxCurve.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class AnimationCurve; }

#define ASSETKITS_PARTICLEIMAGE_SEPARATEDMINMAXCURVE_EVALUATEFLOAT3_OFFSET UNITYSDK_OFFSET(0x1449FA90)
#define ASSETKITS_PARTICLEIMAGE_SEPARATEDMINMAXCURVE_EVALUATEXYFLOAT2_OFFSET UNITYSDK_OFFSET(0x1449FBE0)
#define ASSETKITS_PARTICLEIMAGE_SEPARATEDMINMAXCURVE_EVALUATEXY_OFFSET UNITYSDK_OFFSET(0x1449E580)
#define ASSETKITS_PARTICLEIMAGE_SEPARATEDMINMAXCURVE_EVALUATEZFLOAT3_OFFSET UNITYSDK_OFFSET(0x1449FBA0)
#define ASSETKITS_PARTICLEIMAGE_SEPARATEDMINMAXCURVE_EVALUATEZ_OFFSET UNITYSDK_OFFSET(0x1449EB20)
#define ASSETKITS_PARTICLEIMAGE_SEPARATEDMINMAXCURVE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1449E4C0)
#define ASSETKITS_PARTICLEIMAGE_SEPARATEDMINMAXCURVE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1449FC70)
#define ASSETKITS_PARTICLEIMAGE_SEPARATEDMINMAXCURVE__CTOR_OFFSET UNITYSDK_OFFSET(0x1449FB50)

namespace AssetKits::ParticleImage
{
	inline static constexpr unsigned int SeparatedMinMaxCurve_TypeDefinitionIndex = 59688;

	struct alignas(4) SeparatedMinMaxCurve
	{
		::System::Boolean separable; // 0x10
		::System::Boolean separated; // 0x11
		::System::Byte _padding0[0x6];
		::UnityEngine::ParticleSystem_MinMaxCurve mainCurve; // 0x18
		::UnityEngine::ParticleSystem_MinMaxCurve xCurve; // 0x38
		::UnityEngine::ParticleSystem_MinMaxCurve yCurve; // 0x58
		::UnityEngine::ParticleSystem_MinMaxCurve zCurve; // 0x78

		::System::Void _ctor(::System::Single EEEB0E5079AE240B, ::System::Boolean F405B5B0BDCB78EF, ::System::Boolean E5EB01F9081396A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_SEPARATEDMINMAXCURVE__CTOR_OFFSET))(this, EEEB0E5079AE240B, F405B5B0BDCB78EF, E5EB01F9081396A4);
		}

		::System::Void _ctor_1(::UnityEngine::AnimationCurve* EEEB0E5079AE240B, ::System::Boolean F405B5B0BDCB78EF, ::System::Boolean E5EB01F9081396A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_SEPARATEDMINMAXCURVE__CTOR_1_OFFSET))(this, EEEB0E5079AE240B, F405B5B0BDCB78EF, E5EB01F9081396A4);
		}

		::UnityEngine::Vector3 Evaluate(::System::Single E593720934ACDA9A, ::System::Single FE767ED1A201DB46)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_SEPARATEDMINMAXCURVE_EVALUATE_OFFSET))(this, E593720934ACDA9A, FE767ED1A201DB46);
		}

		::Unity::Mathematics::float3 EvaluateFloat3(::System::Single E593720934ACDA9A, ::System::Single FE767ED1A201DB46)
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_SEPARATEDMINMAXCURVE_EVALUATEFLOAT3_OFFSET))(this, E593720934ACDA9A, FE767ED1A201DB46);
		}

		::UnityEngine::Vector3 EvaluateZ(::System::Single E593720934ACDA9A, ::System::Single FE767ED1A201DB46)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_SEPARATEDMINMAXCURVE_EVALUATEZ_OFFSET))(this, E593720934ACDA9A, FE767ED1A201DB46);
		}

		::Unity::Mathematics::float3 EvaluateZFloat3(::System::Single E593720934ACDA9A, ::System::Single FE767ED1A201DB46)
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_SEPARATEDMINMAXCURVE_EVALUATEZFLOAT3_OFFSET))(this, E593720934ACDA9A, FE767ED1A201DB46);
		}

		::Unity::Mathematics::float2 EvaluateXYFloat2(::System::Single E593720934ACDA9A, ::System::Single FE767ED1A201DB46)
		{
			return ((::Unity::Mathematics::float2(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_SEPARATEDMINMAXCURVE_EVALUATEXYFLOAT2_OFFSET))(this, E593720934ACDA9A, FE767ED1A201DB46);
		}

		::UnityEngine::Vector2 EvaluateXY(::System::Single E593720934ACDA9A, ::System::Single FE767ED1A201DB46)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_SEPARATEDMINMAXCURVE_EVALUATEXY_OFFSET))(this, E593720934ACDA9A, FE767ED1A201DB46);
		}
	};
}
