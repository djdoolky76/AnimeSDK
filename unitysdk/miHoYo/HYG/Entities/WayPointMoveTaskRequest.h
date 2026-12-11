#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_WAYPOINTMOVETASKREQUEST_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xAEC4050)
#define MIHOYO_HYG_ENTITIES_WAYPOINTMOVETASKREQUEST_SET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xAEC4040)
#define MIHOYO_HYG_ENTITIES_WAYPOINTMOVETASKREQUEST_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAEC3E60)
#define MIHOYO_HYG_ENTITIES_WAYPOINTMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAEC3FC0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int WayPointMoveTaskRequest_TypeDefinitionIndex = 571;

	struct alignas(8) WayPointMoveTaskRequest
	{
		::miHoYo::HYG::Entities::NewMoveCmdType MoveType; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* PathList; // 0x18
		::System::Boolean IgnoreTerrainFix; // 0x20
		::System::Byte _padding1[0x7];
		::System::Action_1<::System::Boolean>* _Callback_k__BackingField; // 0x28

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WAYPOINTMOVETASKREQUEST_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WAYPOINTMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Callback(::System::Action_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WAYPOINTMOVETASKREQUEST_SET_CALLBACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Action_1<::System::Boolean>* get_Callback()
		{
			return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WAYPOINTMOVETASKREQUEST_GET_CALLBACK_OFFSET))(this);
		}
	};
}
