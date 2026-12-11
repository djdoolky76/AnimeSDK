#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/MovementMode.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_JUMPMOVETASKREQUEST_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xCC3D280)
#define MIHOYO_HYG_ENTITIES_JUMPMOVETASKREQUEST_SET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xCC3D470)
#define MIHOYO_HYG_ENTITIES_JUMPMOVETASKREQUEST_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCC3D310)
#define MIHOYO_HYG_ENTITIES_JUMPMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCC3D290)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int JumpMoveTaskRequest_TypeDefinitionIndex = 15744;

	struct alignas(8) JumpMoveTaskRequest
	{
		::System::Action_1<::System::Boolean>* _Callback_k__BackingField; // 0x10
		::miHoYo::HYG::MovementMode MoveMode; // 0x18
		::UnityEngine::Vector3 StartPos; // 0x1C
		::UnityEngine::Vector3 EndPos; // 0x28

		::System::Action_1<::System::Boolean>* get_Callback()
		{
			return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_JUMPMOVETASKREQUEST_GET_CALLBACK_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_JUMPMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_JUMPMOVETASKREQUEST_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Callback(::System::Action_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_JUMPMOVETASKREQUEST_SET_CALLBACK_OFFSET))(this, E195662459BB85EA);
		}
	};
}
