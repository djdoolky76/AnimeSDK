#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_MOVEONEFRAMEMOVETASKREQUEST_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xCC7AA60)
#define MIHOYO_HYG_ENTITIES_MOVEONEFRAMEMOVETASKREQUEST_SET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xCC7AAE0)
#define MIHOYO_HYG_ENTITIES_MOVEONEFRAMEMOVETASKREQUEST_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCC7A950)
#define MIHOYO_HYG_ENTITIES_MOVEONEFRAMEMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCC7AA70)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MoveOneFrameMoveTaskRequest_TypeDefinitionIndex = 15839;

	struct alignas(8) MoveOneFrameMoveTaskRequest
	{
		::miHoYo::HYG::Entities::NewMoveCmdType MoveType; // 0x10
		::System::Byte _padding0[0x4];
		::System::Action_1<::System::Boolean>* _Callback_k__BackingField; // 0x18

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVEONEFRAMEMOVETASKREQUEST_TOSTRING_OFFSET))(this);
		}

		::System::Action_1<::System::Boolean>* get_Callback()
		{
			return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVEONEFRAMEMOVETASKREQUEST_GET_CALLBACK_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVEONEFRAMEMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Callback(::System::Action_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVEONEFRAMEMOVETASKREQUEST_SET_CALLBACK_OFFSET))(this, E195662459BB85EA);
		}
	};
}
