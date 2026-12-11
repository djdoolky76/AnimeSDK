#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace miHoYo::HYG::Entities { class SightIKEventConfig; }
namespace miHoYo::HYG::Entities { class SightIKTagFactor; }

#define MIHOYO_HYG_ENTITIES_SIGHTOFINTERESTCONFIG_TODOC_OFFSET UNITYSDK_OFFSET(0xC09E8C0)
#define MIHOYO_HYG_ENTITIES_SIGHTOFINTERESTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC09E9A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SightOfInterestConfig_TypeDefinitionIndex = 11461;

	class SightOfInterestConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Single minScore; // 0x18
		::System::Single distanceFactor; // 0x1C
		::UnityEngine::AnimationCurve* distanceCurve; // 0x20
		::System::Single yawFactor; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* yawAngleCurve; // 0x30
		::System::Single pitchFactor; // 0x38
		::System::Byte _padding1[0x4];
		::UnityEngine::AnimationCurve* pitchAngleCurve; // 0x40
		::System::Single stayHalfLife; // 0x48
		::System::Single stayFactor; // 0x4C
		::UnityEngine::AnimationCurve* stayTimeCurve; // 0x50
		::System::Single focusFactor; // 0x58
		::System::Byte _padding2[0x4];
		::UnityEngine::AnimationCurve* focusTimeCurve; // 0x60
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::SightIKTagFactor*>* tagScores; // 0x68
		::System::Single maxTagFactor; // 0x70
		::System::Single avgTagFactor; // 0x74
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::SightIKEventConfig*>* events; // 0x78
		::System::Single constCdTime; // 0x80
		::System::Single cumulateIKCdFactor; // 0x84
		::System::Single maxPitchAngle; // 0x88
		::System::Single minPitchAngle; // 0x8C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SIGHTOFINTERESTCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void ToDoc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SIGHTOFINTERESTCONFIG_TODOC_OFFSET))(this);
		}
	};
}
