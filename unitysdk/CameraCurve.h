#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class AnimationCurve; }

#define CAMERACURVE_EVALUATETIME_OFFSET UNITYSDK_OFFSET(0xA07E2A0)
#define CAMERACURVE_EVALUATE_OFFSET UNITYSDK_OFFSET(0xA07E890)
#define CAMERACURVE_GET_TIMERANGE_OFFSET UNITYSDK_OFFSET(0xA07E9A0)
#define CAMERACURVE_GET_VALUERANGE_OFFSET UNITYSDK_OFFSET(0xA07E3B0)
#define CAMERACURVE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA07E590)
#define CAMERACURVE_PREPARE_OFFSET UNITYSDK_OFFSET(0xA07E670)
#define CAMERACURVE_SAMPLEANDINVERSECURVE_OFFSET UNITYSDK_OFFSET(0xA07E3C0)
#define CAMERACURVE_UPDATE_OFFSET UNITYSDK_OFFSET(0xA07E7B0)
#define CAMERACURVE__CTOR_OFFSET UNITYSDK_OFFSET(0xA07E250)

inline static constexpr unsigned int CameraCurve_TypeDefinitionIndex = 2523;

class CameraCurve : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* curve; // 0x10
	::UnityEngine::AnimationCurve* inverseCurve; // 0x18
	::System::Single timeScalar; // 0x20
	::System::Single inverseSampleStep; // 0x24
	::System::Single upperBound; // 0x28
	::System::Single lowerBound; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMERACURVE__CTOR_OFFSET))(this);
	}

	::System::Single EvaluateTime(::System::Single E195662459BB85EA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CAMERACURVE_EVALUATETIME_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector2 get_ValueRange()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMERACURVE_GET_VALUERANGE_OFFSET))(this);
	}

	::UnityEngine::AnimationCurve* SampleAndInverseCurve(::UnityEngine::AnimationCurve* A34251716735C69D, ::System::Single A1201F449943CDAB)
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID, ::UnityEngine::AnimationCurve*, ::System::Single))((::PBYTE)hIl2Cpp + CAMERACURVE_SAMPLEANDINVERSECURVE_OFFSET))(this, A34251716735C69D, A1201F449943CDAB);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + CAMERACURVE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void Prepare(::System::Single F3C327BBDD9BC0DD, ::System::Single E4CAAE631B80C204, ::System::Single B2F754406BB3F37D, ::System::Single E851B0CFE93D0235)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CAMERACURVE_PREPARE_OFFSET))(this, F3C327BBDD9BC0DD, E4CAAE631B80C204, B2F754406BB3F37D, E851B0CFE93D0235);
	}

	::System::Void Update(::System::Single& E825FB9A5E88939D, ::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single&, ::System::Single))((::PBYTE)hIl2Cpp + CAMERACURVE_UPDATE_OFFSET))(this, E825FB9A5E88939D, E137857F053F828C);
	}

	::UnityEngine::Vector2 get_TimeRange()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMERACURVE_GET_TIMERANGE_OFFSET))(this);
	}

	::System::Single Evaluate(::System::Single E593720934ACDA9A)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CAMERACURVE_EVALUATE_OFFSET))(this, E593720934ACDA9A);
	}
};
