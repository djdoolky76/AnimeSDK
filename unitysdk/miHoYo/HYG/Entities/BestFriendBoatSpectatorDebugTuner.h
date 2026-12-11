#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/miHoYo/HYG/BoatingRouteSession.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::Entities { class BestFriendBoatSpectatorBoostConfig; }

#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATSPECTATORDEBUGTUNER_ACTIVESESSIONS_OFFSET UNITYSDK_OFFSET(0xACD21F0)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATSPECTATORDEBUGTUNER_BUILDLIVESTATUS_OFFSET UNITYSDK_OFFSET(0xACD22F0)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATSPECTATORDEBUGTUNER_BUILDPARAMDUMP_OFFSET UNITYSDK_OFFSET(0xACD39E0)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATSPECTATORDEBUGTUNER_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xACD33F0)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATSPECTATORDEBUGTUNER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xACD3790)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATSPECTATORDEBUGTUNER_PRINTPARAMS_OFFSET UNITYSDK_OFFSET(0xACD2150)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATSPECTATORDEBUGTUNER_RESET_OFFSET UNITYSDK_OFFSET(0xACD35E0)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATSPECTATORDEBUGTUNER__CTOR_OFFSET UNITYSDK_OFFSET(0xACD35A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BestFriendBoatSpectatorDebugTuner_TypeDefinitionIndex = 4882;

	class BestFriendBoatSpectatorDebugTuner : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Vector2 _radius; // 0x20
		::UnityEngine::Vector2 _viewAngle; // 0x28
		::System::Int32 _lockLodLevel; // 0x30
		::System::Single _boostMeters; // 0x34
		::System::Single _defaultEffectLodBoostMeters; // 0x38
		::System::Single _dofFocusDistance; // 0x3C
		::System::Single _dofFStop; // 0x40
		::UnityEngine::Vector2 _dofBlur; // 0x44
		::System::Single _dofFadeDuration; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATSPECTATORDEBUGTUNER__CTOR_OFFSET))(this);
		}

		::System::Void PrintParams()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATSPECTATORDEBUGTUNER_PRINTPARAMS_OFFSET))(this);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::miHoYo::HYG::BoatingRouteSession>>* ActiveSessions()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::miHoYo::HYG::BoatingRouteSession>>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATSPECTATORDEBUGTUNER_ACTIVESESSIONS_OFFSET))();
		}

		::System::String* BuildLiveStatus()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATSPECTATORDEBUGTUNER_BUILDLIVESTATUS_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATSPECTATORDEBUGTUNER_RESET_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATSPECTATORDEBUGTUNER_ONVALIDATE_OFFSET))(this);
		}

		::System::String* BuildParamDump()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATSPECTATORDEBUGTUNER_BUILDPARAMDUMP_OFFSET))(this);
		}

		static ::miHoYo::HYG::Entities::BestFriendBoatSpectatorBoostConfig* get_Config()
		{
			return ((::miHoYo::HYG::Entities::BestFriendBoatSpectatorBoostConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATSPECTATORDEBUGTUNER_GET_CONFIG_OFFSET))();
		}
	};
}
