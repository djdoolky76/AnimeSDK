#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_PERFORMANCELERPMOVETASKREQUEST_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xC4A98D0)
#define MIHOYO_HYG_ENTITIES_PERFORMANCELERPMOVETASKREQUEST_SET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xC4A98E0)
#define MIHOYO_HYG_ENTITIES_PERFORMANCELERPMOVETASKREQUEST_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC4A94F0)
#define MIHOYO_HYG_ENTITIES_PERFORMANCELERPMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC4A9840)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PerformanceLerpMoveTaskRequest_TypeDefinitionIndex = 13066;

	struct alignas(8) PerformanceLerpMoveTaskRequest
	{
		::UnityEngine::Vector3 TargetPos; // 0x10
		::UnityEngine::Vector3 TargetDir; // 0x1C
		::System::Single ForceMoveSpeed; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 CheckGuid; // 0x30
		::System::Boolean IsLerpMove; // 0x38
		::System::Byte _padding1[0x7];
		::System::Action_1<::System::Boolean>* _Callback_k__BackingField; // 0x40

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMANCELERPMOVETASKREQUEST_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMANCELERPMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Action_1<::System::Boolean>* get_Callback()
		{
			return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMANCELERPMOVETASKREQUEST_GET_CALLBACK_OFFSET))(this);
		}

		::System::Void set_Callback(::System::Action_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMANCELERPMOVETASKREQUEST_SET_CALLBACK_OFFSET))(this, E195662459BB85EA);
		}
	};
}
