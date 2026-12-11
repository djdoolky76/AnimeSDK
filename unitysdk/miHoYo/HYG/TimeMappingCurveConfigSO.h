#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/ETimeMappingType.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace miHoYo::HYG { class TimeMappingCurveEntry; }
namespace miHoYo::HYG { class TimeMappingSceneCurveEntry; }

#define MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_EVALUATECOMPOSEDONLY_OFFSET UNITYSDK_OFFSET(0x8AA3A50)
#define MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_EVALUATECURRENTSCENE_OFFSET UNITYSDK_OFFSET(0x8AA3C40)
#define MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_EVALUATESCENE_OFFSET UNITYSDK_OFFSET(0x8AA3D20)
#define MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_EVALUATESUNRISESUNSETONLY_OFFSET UNITYSDK_OFFSET(0x8AA3B60)
#define MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_EVALUATE_OFFSET UNITYSDK_OFFSET(0x8AA3890)
#define MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_FINDENTRY_OFFSET UNITYSDK_OFFSET(0x8AA33F0)
#define MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_FINDSCENEENTRY_OFFSET UNITYSDK_OFFSET(0x8AA3770)
#define MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_GETCURRENTSCENEENTRY_OFFSET UNITYSDK_OFFSET(0x8AA36B0)
#define MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_GET_ARTSUNRISETIME_OFFSET UNITYSDK_OFFSET(0x8AA3F80)
#define MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_GET_ARTSUNSETTIME_OFFSET UNITYSDK_OFFSET(0x8AA3520)
#define MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_GET_ENTRIES_OFFSET UNITYSDK_OFFSET(0x8AA3F90)
#define MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x8AA3FA0)
#define MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_GET_SCENEENTRIES_OFFSET UNITYSDK_OFFSET(0x8AA3B40)
#define MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_GET_SUNRISESUNSETCURVE_OFFSET UNITYSDK_OFFSET(0x8AA3B50)
#define MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO__CTOR_OFFSET UNITYSDK_OFFSET(0x8AA3530)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TimeMappingCurveConfigSO_TypeDefinitionIndex = 20372;

	class TimeMappingCurveConfigSO : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::TimeMappingCurveConfigSO** StaticGet__instance()
		{
			return (::miHoYo::HYG::TimeMappingCurveConfigSO**)Il2CppClass::FromTypeDefinitionIndex(TimeMappingCurveConfigSO_TypeDefinitionIndex)->GetStaticField(0x71D0, 2);
		}
		::System::Collections::Generic::List_1<::miHoYo::HYG::TimeMappingCurveEntry*>* entries; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::TimeMappingSceneCurveEntry*>* sceneEntries; // 0x20
		::UnityEngine::AnimationCurve* sunRiseSunSetCurve; // 0x28
		::System::Single artSunriseTime; // 0x30
		::System::Single artSunsetTime; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::TimeMappingCurveEntry* FindEntry(::miHoYo::HYG::ETimeMappingType F001312809ED3B48)
		{
			return ((::miHoYo::HYG::TimeMappingCurveEntry*(*)(::PVOID, ::miHoYo::HYG::ETimeMappingType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_FINDENTRY_OFFSET))(this, F001312809ED3B48);
		}

		::System::Single get_ArtSunsetTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_GET_ARTSUNSETTIME_OFFSET))(this);
		}

		::miHoYo::HYG::TimeMappingSceneCurveEntry* GetCurrentSceneEntry()
		{
			return ((::miHoYo::HYG::TimeMappingSceneCurveEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_GETCURRENTSCENEENTRY_OFFSET))(this);
		}

		::System::Single Evaluate(::miHoYo::HYG::ETimeMappingType F7E34002E81A3B2C, ::System::Single E3832035EC9FF2F1)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::ETimeMappingType, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_EVALUATE_OFFSET))(this, F7E34002E81A3B2C, E3832035EC9FF2F1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::TimeMappingSceneCurveEntry*>* get_SceneEntries()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::TimeMappingSceneCurveEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_GET_SCENEENTRIES_OFFSET))(this);
		}

		::UnityEngine::AnimationCurve* get_SunRiseSunSetCurve()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_GET_SUNRISESUNSETCURVE_OFFSET))(this);
		}

		::System::Single EvaluateSunRiseSunSetOnly(::System::Single E3832035EC9FF2F1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_EVALUATESUNRISESUNSETONLY_OFFSET))(this, E3832035EC9FF2F1);
		}

		::System::Single EvaluateCurrentScene(::System::Single E3832035EC9FF2F1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_EVALUATECURRENTSCENE_OFFSET))(this, E3832035EC9FF2F1);
		}

		::miHoYo::HYG::TimeMappingSceneCurveEntry* FindSceneEntry(::System::UInt32 B7B1DD6A2D7BC6EC)
		{
			return ((::miHoYo::HYG::TimeMappingSceneCurveEntry*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_FINDSCENEENTRY_OFFSET))(this, B7B1DD6A2D7BC6EC);
		}

		static ::System::Single EvaluateComposedOnly(::UnityEngine::AnimationCurve* E4F2D442BB0489F4, ::System::Single E3832035EC9FF2F1)
		{
			return ((::System::Single(*)(::UnityEngine::AnimationCurve*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_EVALUATECOMPOSEDONLY_OFFSET))(E4F2D442BB0489F4, E3832035EC9FF2F1);
		}

		::System::Single get_ArtSunriseTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_GET_ARTSUNRISETIME_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::TimeMappingCurveEntry*>* get_Entries()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::TimeMappingCurveEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_GET_ENTRIES_OFFSET))(this);
		}

		::System::Single EvaluateScene(::System::UInt32 B7B1DD6A2D7BC6EC, ::System::Single E3832035EC9FF2F1)
		{
			return ((::System::Single(*)(::PVOID, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_EVALUATESCENE_OFFSET))(this, B7B1DD6A2D7BC6EC, E3832035EC9FF2F1);
		}

		static ::miHoYo::HYG::TimeMappingCurveConfigSO* get_instance()
		{
			return ((::miHoYo::HYG::TimeMappingCurveConfigSO*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMEMAPPINGCURVECONFIGSO_GET_INSTANCE_OFFSET))();
		}
	};
}
