#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_BACKWALKWAYPOINTMOVETASKREQUEST_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0x9E1B690)
#define MIHOYO_HYG_ENTITIES_BACKWALKWAYPOINTMOVETASKREQUEST_SET_CALLBACK_OFFSET UNITYSDK_OFFSET(0x9E1B600)
#define MIHOYO_HYG_ENTITIES_BACKWALKWAYPOINTMOVETASKREQUEST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9E1B6A0)
#define MIHOYO_HYG_ENTITIES_BACKWALKWAYPOINTMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9E1B610)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BackWalkWayPointMoveTaskRequest_TypeDefinitionIndex = 23056;

	struct alignas(8) BackWalkWayPointMoveTaskRequest
	{
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* PathList; // 0x10
		::System::Single ForceMoveSpeed; // 0x18
		::System::Boolean UseRootMotion; // 0x1C
		::System::Boolean IgnoreTerrainFix; // 0x1D
		::System::Byte _padding0[0x2];
		::System::Action_1<::System::Boolean>* _Callback_k__BackingField; // 0x20

		::System::Void set_Callback(::System::Action_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BACKWALKWAYPOINTMOVETASKREQUEST_SET_CALLBACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BACKWALKWAYPOINTMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Action_1<::System::Boolean>* get_Callback()
		{
			return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BACKWALKWAYPOINTMOVETASKREQUEST_GET_CALLBACK_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BACKWALKWAYPOINTMOVETASKREQUEST_TOSTRING_OFFSET))(this);
		}
	};
}
