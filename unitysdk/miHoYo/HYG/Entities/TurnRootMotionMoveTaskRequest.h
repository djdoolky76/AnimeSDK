#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_TURNROOTMOTIONMOVETASKREQUEST_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xAF8E540)
#define MIHOYO_HYG_ENTITIES_TURNROOTMOTIONMOVETASKREQUEST_SET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xAF8E710)
#define MIHOYO_HYG_ENTITIES_TURNROOTMOTIONMOVETASKREQUEST_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAF8E550)
#define MIHOYO_HYG_ENTITIES_TURNROOTMOTIONMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAF8E690)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TurnRootMotionMoveTaskRequest_TypeDefinitionIndex = 5678;

	struct alignas(8) TurnRootMotionMoveTaskRequest
	{
		::UnityEngine::Vector3 TargetFaceDir; // 0x10
		::System::Boolean UseStateCheck; // 0x1C
		::System::Byte _padding0[0x3];
		::System::Action_1<::System::Boolean>* _Callback_k__BackingField; // 0x20

		::System::Action_1<::System::Boolean>* get_Callback()
		{
			return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TURNROOTMOTIONMOVETASKREQUEST_GET_CALLBACK_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TURNROOTMOTIONMOVETASKREQUEST_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TURNROOTMOTIONMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Callback(::System::Action_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TURNROOTMOTIONMOVETASKREQUEST_SET_CALLBACK_OFFSET))(this, E195662459BB85EA);
		}
	};
}
