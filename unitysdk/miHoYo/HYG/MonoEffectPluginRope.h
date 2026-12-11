#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class LineRenderer; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Playables { class PlayableDirector; }
namespace UnityEngine::Timeline { class IPropertyCollector; }

#define MIHOYO_HYG_MONOEFFECTPLUGINROPE_APPLYCONSTRAINT_OFFSET UNITYSDK_OFFSET(0xA7BF2F0)
#define MIHOYO_HYG_MONOEFFECTPLUGINROPE_APPLYPERLINNOISE_OFFSET UNITYSDK_OFFSET(0xA7BDD70)
#define MIHOYO_HYG_MONOEFFECTPLUGINROPE_AWAKE_OFFSET UNITYSDK_OFFSET(0xA7BFEE0)
#define MIHOYO_HYG_MONOEFFECTPLUGINROPE_CALCULATEPOINTONCURVE_OFFSET UNITYSDK_OFFSET(0xA7BE000)
#define MIHOYO_HYG_MONOEFFECTPLUGINROPE_DRAWROPE_OFFSET UNITYSDK_OFFSET(0xA7BD570)
#define MIHOYO_HYG_MONOEFFECTPLUGINROPE_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xA7BDC20)
#define MIHOYO_HYG_MONOEFFECTPLUGINROPE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xA7BCD50)
#define MIHOYO_HYG_MONOEFFECTPLUGINROPE_LENGTHTONODENUM_OFFSET UNITYSDK_OFFSET(0xA7BE5F0)
#define MIHOYO_HYG_MONOEFFECTPLUGINROPE_ONCONTROLTIMESTART_OFFSET UNITYSDK_OFFSET(0xA7BFE30)
#define MIHOYO_HYG_MONOEFFECTPLUGINROPE_ONCONTROLTIMESTOP_OFFSET UNITYSDK_OFFSET(0xA7BF080)
#define MIHOYO_HYG_MONOEFFECTPLUGINROPE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA7BD970)
#define MIHOYO_HYG_MONOEFFECTPLUGINROPE_ROPEINITIALIZATION_OFFSET UNITYSDK_OFFSET(0xA7BD310)
#define MIHOYO_HYG_MONOEFFECTPLUGINROPE_ROPEPOSITIONRESET_OFFSET UNITYSDK_OFFSET(0xA7BE880)
#define MIHOYO_HYG_MONOEFFECTPLUGINROPE_ROPEPOSITIONTOSAVEPOS_OFFSET UNITYSDK_OFFSET(0xA7BED70)
#define MIHOYO_HYG_MONOEFFECTPLUGINROPE_SAVEROPEPOSITIONS_OFFSET UNITYSDK_OFFSET(0xA7BF120)
#define MIHOYO_HYG_MONOEFFECTPLUGINROPE_SETENABLEROPE_OFFSET UNITYSDK_OFFSET(0xA7BDA20)
#define MIHOYO_HYG_MONOEFFECTPLUGINROPE_SETMOVETOTARGET_OFFSET UNITYSDK_OFFSET(0xA7BFC10)
#define MIHOYO_HYG_MONOEFFECTPLUGINROPE_SETTIME_OFFSET UNITYSDK_OFFSET(0xA7BEBC0)
#define MIHOYO_HYG_MONOEFFECTPLUGINROPE_SIMULATE_OFFSET UNITYSDK_OFFSET(0xA7BCEA0)
#define MIHOYO_HYG_MONOEFFECTPLUGINROPE_START_OFFSET UNITYSDK_OFFSET(0xA7BE540)
#define MIHOYO_HYG_MONOEFFECTPLUGINROPE_UNITYENGINE_TIMELINE_IPROPERTYPREVIEW_GATHERPROPERTIES_OFFSET UNITYSDK_OFFSET(0xA7BFFA0)
#define MIHOYO_HYG_MONOEFFECTPLUGINROPE__CTOR_OFFSET UNITYSDK_OFFSET(0xA7BEF20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoEffectPluginRope_TypeDefinitionIndex = 3015;

	class MonoEffectPluginRope : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean dynamicStartAndEnd; // 0x20
		::System::Byte _padding0[0x7];
		::UnityEngine::GameObject* startPoint; // 0x28
		::UnityEngine::GameObject* endPoint; // 0x30
		::System::String* startAttachPoint; // 0x38
		::System::String* endAttachPoint; // 0x40
		::UnityEngine::LineRenderer* lineRenderer; // 0x48
		::System::Boolean enableLineOnAwake; // 0x50
		::System::Boolean disableLineOnDestroy; // 0x51
		::System::Byte _padding1[0x2];
		::System::Int32 simulateRate; // 0x54
		::System::Boolean useFixedUpdate; // 0x58
		::System::Byte _padding2[0x3];
		::System::Single nodeDistance; // 0x5C
		::System::Single gravityStrength; // 0x60
		::System::Int32 totalNodes; // 0x64
		::System::Single velocityDampen; // 0x68
		::System::Single stiffness; // 0x6C
		::System::Int32 iterations; // 0x70
		::System::Int32 renderSmoothFactor; // 0x74
		::System::Int32 influenceField; // 0x78
		::System::Single influenceDecayFactor; // 0x7C
		::System::Boolean useNoise; // 0x80
		::System::Byte _padding3[0x3];
		::UnityEngine::Vector3 noise; // 0x84
		::System::Single frequency; // 0x90
		::System::Single scale; // 0x94
		::System::Int32 RandomSeed; // 0x98
		::System::Byte _padding4[0x4];
		::UnityEngine::AnimationCurve* curve; // 0xA0
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* savedNodePositions; // 0xA8
		::System::Collections::Generic::List_1<::System::Int32>* virtualControlPointIndexList; // 0xB0
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* virtualControlPointList; // 0xB8
		::System::Boolean enableRope; // 0xC0
		::System::Byte _padding5[0x3];
		::UnityEngine::Vector3 gravity; // 0xC4
		::UnityEngine::Vector3 startLock; // 0xD0
		::UnityEngine::Vector3 endLock; // 0xDC
		::System::Boolean isEndLocked; // 0xE8
		::System::Byte _padding6[0x7];
		::Il2CppArray<::UnityEngine::Vector3>* previousNodePositions; // 0xF0
		::Il2CppArray<::UnityEngine::Vector3>* currentNodePositions; // 0xF8
		::System::Single simulateTime; // 0x100
		::System::Single simulateInterval; // 0x104
		::System::Boolean inited; // 0x108
		::System::Boolean isTimeline; // 0x109
		::System::Byte _padding7[0x2];
		::System::Single perlinNoiseValue; // 0x10C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOEFFECTPLUGINROPE__CTOR_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOEFFECTPLUGINROPE_LATEUPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOEFFECTPLUGINROPE_ONDESTROY_OFFSET))(this);
		}

		::System::Void FixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOEFFECTPLUGINROPE_FIXEDUPDATE_OFFSET))(this);
		}

		::System::Void DrawRope(::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOEFFECTPLUGINROPE_DRAWROPE_OFFSET))(this, E593720934ACDA9A);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOEFFECTPLUGINROPE_START_OFFSET))(this);
		}

		::UnityEngine::Vector3 ApplyPerlinNoise(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Single B3EF09B628A4BDCF, ::System::Single E593720934ACDA9A)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOEFFECTPLUGINROPE_APPLYPERLINNOISE_OFFSET))(this, F9EF1CDB5AE4F0DF, B3EF09B628A4BDCF, E593720934ACDA9A);
		}

		::UnityEngine::Vector3 CalculatePointOnCurve(::System::Single E3528DD04464D710)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOEFFECTPLUGINROPE_CALCULATEPOINTONCURVE_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void LengthToNodeNum()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOEFFECTPLUGINROPE_LENGTHTONODENUM_OFFSET))(this);
		}

		::System::Void RopePositionReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOEFFECTPLUGINROPE_ROPEPOSITIONRESET_OFFSET))(this);
		}

		::System::Void SetTime(::System::Double E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOEFFECTPLUGINROPE_SETTIME_OFFSET))(this, E593720934ACDA9A);
		}

		::System::Void Ropeinitialization()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOEFFECTPLUGINROPE_ROPEINITIALIZATION_OFFSET))(this);
		}

		::System::Void OnControlTimeStop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOEFFECTPLUGINROPE_ONCONTROLTIMESTOP_OFFSET))(this);
		}

		::System::Void SaveRopePositions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOEFFECTPLUGINROPE_SAVEROPEPOSITIONS_OFFSET))(this);
		}

		::System::Void ApplyConstraint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOEFFECTPLUGINROPE_APPLYCONSTRAINT_OFFSET))(this);
		}

		::System::Void RopePositionToSavePos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOEFFECTPLUGINROPE_ROPEPOSITIONTOSAVEPOS_OFFSET))(this);
		}

		::System::Void SetMoveToTarget(::miHoYo::HYG::Entities::Entity A4B77FD9CFD83C4B, ::miHoYo::HYG::Entities::Entity A0A94B0873D981F5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOEFFECTPLUGINROPE_SETMOVETOTARGET_OFFSET))(this, A4B77FD9CFD83C4B, A0A94B0873D981F5);
		}

		::System::Void Simulate(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOEFFECTPLUGINROPE_SIMULATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Void SetEnableRope(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOEFFECTPLUGINROPE_SETENABLEROPE_OFFSET))(this, B2496B24590517C5);
		}

		::System::Void OnControlTimeStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOEFFECTPLUGINROPE_ONCONTROLTIMESTART_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOEFFECTPLUGINROPE_AWAKE_OFFSET))(this);
		}

		::System::Void UnityEngine_Timeline_IPropertyPreview_GatherProperties(::UnityEngine::Playables::PlayableDirector* AA1E00CCD10AB227, ::UnityEngine::Timeline::IPropertyCollector* E561F3B778AAFD4D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Timeline::IPropertyCollector*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOEFFECTPLUGINROPE_UNITYENGINE_TIMELINE_IPROPERTYPREVIEW_GATHERPROPERTIES_OFFSET))(this, AA1E00CCD10AB227, E561F3B778AAFD4D);
		}
	};
}
