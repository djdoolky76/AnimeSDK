#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_WAITTOIDLEMOVETASKREQUEST_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xB2E6960)
#define MIHOYO_HYG_ENTITIES_WAITTOIDLEMOVETASKREQUEST_SET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xB2E69E0)
#define MIHOYO_HYG_ENTITIES_WAITTOIDLEMOVETASKREQUEST_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB2E6840)
#define MIHOYO_HYG_ENTITIES_WAITTOIDLEMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB2E6970)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int WaitToIdleMoveTaskRequest_TypeDefinitionIndex = 7055;

	struct alignas(8) WaitToIdleMoveTaskRequest
	{
		::System::Single TimeoutSec; // 0x10
		::System::Byte _padding0[0x4];
		::System::Action_1<::System::Boolean>* _Callback_k__BackingField; // 0x18

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WAITTOIDLEMOVETASKREQUEST_TOSTRING_OFFSET))(this);
		}

		::System::Action_1<::System::Boolean>* get_Callback()
		{
			return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WAITTOIDLEMOVETASKREQUEST_GET_CALLBACK_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WAITTOIDLEMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Callback(::System::Action_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WAITTOIDLEMOVETASKREQUEST_SET_CALLBACK_OFFSET))(this, E195662459BB85EA);
		}
	};
}
