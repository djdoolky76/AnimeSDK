#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_TRAINMOVETOPOSMOVETASKREQUEST_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xAEF4650)
#define MIHOYO_HYG_ENTITIES_TRAINMOVETOPOSMOVETASKREQUEST_SET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xAEF4660)
#define MIHOYO_HYG_ENTITIES_TRAINMOVETOPOSMOVETASKREQUEST_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAEF4220)
#define MIHOYO_HYG_ENTITIES_TRAINMOVETOPOSMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAEF45D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TrainMoveToPosMoveTaskRequest_TypeDefinitionIndex = 654;

	struct alignas(8) TrainMoveToPosMoveTaskRequest
	{
		::miHoYo::HYG::Entities::NewMoveCmdType MoveType; // 0x10
		::UnityEngine::Vector3 TargetPos; // 0x14
		::System::Single ForceMoveSpeed; // 0x20
		::System::Single TimeoutSec; // 0x24
		::System::Action_1<::System::Boolean>* _Callback_k__BackingField; // 0x28
		::System::Boolean UseFixedDir; // 0x30
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 TargetDir; // 0x34

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAINMOVETOPOSMOVETASKREQUEST_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAINMOVETOPOSMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Action_1<::System::Boolean>* get_Callback()
		{
			return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAINMOVETOPOSMOVETASKREQUEST_GET_CALLBACK_OFFSET))(this);
		}

		::System::Void set_Callback(::System::Action_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAINMOVETOPOSMOVETASKREQUEST_SET_CALLBACK_OFFSET))(this, E195662459BB85EA);
		}
	};
}
