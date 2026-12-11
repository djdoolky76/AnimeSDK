#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_TURNINPLACEMOVETASKREQUEST_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xC830FF0)
#define MIHOYO_HYG_ENTITIES_TURNINPLACEMOVETASKREQUEST_SET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xC831000)
#define MIHOYO_HYG_ENTITIES_TURNINPLACEMOVETASKREQUEST_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC831010)
#define MIHOYO_HYG_ENTITIES_TURNINPLACEMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC831170)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TurnInPlaceMoveTaskRequest_TypeDefinitionIndex = 14478;

	struct alignas(8) TurnInPlaceMoveTaskRequest
	{
		::UnityEngine::Vector3 TargetFaceDir; // 0x10
		::System::Single RotateSpeed; // 0x1C
		::System::Boolean WithLerpAnim; // 0x20
		::System::Byte _padding0[0x7];
		::System::Action_1<::System::Boolean>* _Callback_k__BackingField; // 0x28

		::System::Action_1<::System::Boolean>* get_Callback()
		{
			return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TURNINPLACEMOVETASKREQUEST_GET_CALLBACK_OFFSET))(this);
		}

		::System::Void set_Callback(::System::Action_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TURNINPLACEMOVETASKREQUEST_SET_CALLBACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TURNINPLACEMOVETASKREQUEST_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TURNINPLACEMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
