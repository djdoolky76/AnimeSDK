#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_MOVEROOTMOTIONTOPOSMOVETASKREQUEST_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0x8A4CAD0)
#define MIHOYO_HYG_ENTITIES_MOVEROOTMOTIONTOPOSMOVETASKREQUEST_SET_CALLBACK_OFFSET UNITYSDK_OFFSET(0x8A4CC00)
#define MIHOYO_HYG_ENTITIES_MOVEROOTMOTIONTOPOSMOVETASKREQUEST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8A4CAE0)
#define MIHOYO_HYG_ENTITIES_MOVEROOTMOTIONTOPOSMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8A4CA50)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MoveRootMotionToPosMoveTaskRequest_TypeDefinitionIndex = 20252;

	struct alignas(8) MoveRootMotionToPosMoveTaskRequest
	{
		::UnityEngine::Vector3 TargetPos; // 0x10
		::System::Byte _padding0[0x4];
		::System::Action_1<::System::Boolean>* _Callback_k__BackingField; // 0x20

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVEROOTMOTIONTOPOSMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Action_1<::System::Boolean>* get_Callback()
		{
			return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVEROOTMOTIONTOPOSMOVETASKREQUEST_GET_CALLBACK_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVEROOTMOTIONTOPOSMOVETASKREQUEST_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Callback(::System::Action_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVEROOTMOTIONTOPOSMOVETASKREQUEST_SET_CALLBACK_OFFSET))(this, E195662459BB85EA);
		}
	};
}
