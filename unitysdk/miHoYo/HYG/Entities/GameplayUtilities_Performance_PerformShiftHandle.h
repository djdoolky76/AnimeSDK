#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class AnimationCurve; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE_PERFORMSHIFTHANDLE_APPLYPOSITION_OFFSET UNITYSDK_OFFSET(0x99B9F30)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE_PERFORMSHIFTHANDLE_CANCEL_OFFSET UNITYSDK_OFFSET(0x99BA720)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE_PERFORMSHIFTHANDLE_FINISH_OFFSET UNITYSDK_OFFSET(0x99BA1E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE_PERFORMSHIFTHANDLE_RELEASE_OFFSET UNITYSDK_OFFSET(0x99BA7E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE_PERFORMSHIFTHANDLE_START_OFFSET UNITYSDK_OFFSET(0x99B48A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE_PERFORMSHIFTHANDLE_TICK_OFFSET UNITYSDK_OFFSET(0x99BA2C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE_PERFORMSHIFTHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x99B4890)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Performance_PerformShiftHandle_TypeDefinitionIndex = 22152;

	class GameplayUtilities_Performance_PerformShiftHandle : public ::System::Object
	{
	public:
		// static const ::System::Single kMinDuration; // 0x0
		// static const ::System::String* kFullBodySlot; // 0x0
		::UnityEngine::AnimationCurve* _rhythmCurve; // 0x10
		::System::Action_1<::System::Boolean>* _onFinished; // 0x18
		::System::Single _elapsed; // 0x20
		::UnityEngine::Vector3 _startPos; // 0x24
		::miHoYo::HYG::Entities::Entity _actor; // 0x30
		::System::Int32 _timerId; // 0x40
		::UnityEngine::Vector3 _endPos; // 0x44
		::System::Single _duration; // 0x50
		::System::Byte _padding0[0x4];
		::System::UInt64 _atlGuid; // 0x58
		::UnityEngine::Quaternion _rotation; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE_PERFORMSHIFTHANDLE__CTOR_OFFSET))(this);
		}

		::System::Void Start(::miHoYo::HYG::Entities::Entity B8D7E741561234D3, ::UnityEngine::Vector3 B7AE6717DF8D0848, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::AnimationCurve* A228FB048F1F3A4A, ::miHoYo::HYG::GameplayTags::GameplayTag AE3EDE2EB4DC8564, ::System::Action_1<::System::Boolean>* BC809350E7699DCA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::AnimationCurve*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE_PERFORMSHIFTHANDLE_START_OFFSET))(this, B8D7E741561234D3, B7AE6717DF8D0848, AFD5C6E23FE127FA, A228FB048F1F3A4A, AE3EDE2EB4DC8564, BC809350E7699DCA);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE_PERFORMSHIFTHANDLE_TICK_OFFSET))(this);
		}

		::System::Void ApplyPosition(::UnityEngine::Vector3 AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE_PERFORMSHIFTHANDLE_APPLYPOSITION_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Void Cancel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE_PERFORMSHIFTHANDLE_CANCEL_OFFSET))(this);
		}

		::System::Void Finish(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE_PERFORMSHIFTHANDLE_FINISH_OFFSET))(this, B43ACA30C7AD4716);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE_PERFORMSHIFTHANDLE_RELEASE_OFFSET))(this);
		}
	};
}
