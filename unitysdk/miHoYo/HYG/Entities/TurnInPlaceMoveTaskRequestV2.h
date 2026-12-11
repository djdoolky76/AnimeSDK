#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_TURNINPLACEMOVETASKREQUESTV2_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xAC2F0D0)
#define MIHOYO_HYG_ENTITIES_TURNINPLACEMOVETASKREQUESTV2_SET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xAC2EDE0)
#define MIHOYO_HYG_ENTITIES_TURNINPLACEMOVETASKREQUESTV2_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAC2EDF0)
#define MIHOYO_HYG_ENTITIES_TURNINPLACEMOVETASKREQUESTV2___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAC2F0E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TurnInPlaceMoveTaskRequestV2_TypeDefinitionIndex = 4564;

	struct alignas(8) TurnInPlaceMoveTaskRequestV2
	{
		::miHoYo::HYG::GameplayTags::GameplayTag AnimTag; // 0x10
		::System::Single AnimNominalAngle; // 0x14
		::System::Single ActualTargetAngle; // 0x18
		::System::Single PlaybackRate; // 0x1C
		::System::Action_1<::System::Boolean>* _Callback_k__BackingField; // 0x20

		::System::Void set_Callback(::System::Action_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TURNINPLACEMOVETASKREQUESTV2_SET_CALLBACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TURNINPLACEMOVETASKREQUESTV2_TOSTRING_OFFSET))(this);
		}

		::System::Action_1<::System::Boolean>* get_Callback()
		{
			return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TURNINPLACEMOVETASKREQUESTV2_GET_CALLBACK_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TURNINPLACEMOVETASKREQUESTV2___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
