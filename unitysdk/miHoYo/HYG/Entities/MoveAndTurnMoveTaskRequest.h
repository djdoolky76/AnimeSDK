#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_MOVEANDTURNMOVETASKREQUEST_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xC77DBB0)
#define MIHOYO_HYG_ENTITIES_MOVEANDTURNMOVETASKREQUEST_SET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xC77DBA0)
#define MIHOYO_HYG_ENTITIES_MOVEANDTURNMOVETASKREQUEST_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC77DC40)
#define MIHOYO_HYG_ENTITIES_MOVEANDTURNMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC77DBC0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MoveAndTurnMoveTaskRequest_TypeDefinitionIndex = 14137;

	struct alignas(8) MoveAndTurnMoveTaskRequest
	{
		::UnityEngine::Vector3 TargetPos; // 0x10
		::System::Single ForceMoveSpeed; // 0x1C
		::UnityEngine::Vector3 TargetFaceDir; // 0x20
		::System::Single RotateSpeed; // 0x2C
		::System::Boolean SetTurnSide; // 0x30
		::System::Byte _padding0[0x7];
		::System::Action_1<::System::Boolean>* _Callback_k__BackingField; // 0x38

		::System::Void set_Callback(::System::Action_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVEANDTURNMOVETASKREQUEST_SET_CALLBACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Action_1<::System::Boolean>* get_Callback()
		{
			return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVEANDTURNMOVETASKREQUEST_GET_CALLBACK_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVEANDTURNMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVEANDTURNMOVETASKREQUEST_TOSTRING_OFFSET))(this);
		}
	};
}
