#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_PUREROOTMOTIONNOCOLLISIONMOVETASKREQUEST_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xD53B870)
#define MIHOYO_HYG_ENTITIES_PUREROOTMOTIONNOCOLLISIONMOVETASKREQUEST_SET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xD53B860)
#define MIHOYO_HYG_ENTITIES_PUREROOTMOTIONNOCOLLISIONMOVETASKREQUEST_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD53B6A0)
#define MIHOYO_HYG_ENTITIES_PUREROOTMOTIONNOCOLLISIONMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD53B7E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PureRootmotionNoCollisionMoveTaskRequest_TypeDefinitionIndex = 19020;

	struct alignas(8) PureRootmotionNoCollisionMoveTaskRequest
	{
		::System::Double TotalTime; // 0x10
		::System::Double StartTime; // 0x18
		::System::Action_1<::System::Boolean>* _Callback_k__BackingField; // 0x20

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUREROOTMOTIONNOCOLLISIONMOVETASKREQUEST_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUREROOTMOTIONNOCOLLISIONMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Callback(::System::Action_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUREROOTMOTIONNOCOLLISIONMOVETASKREQUEST_SET_CALLBACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Action_1<::System::Boolean>* get_Callback()
		{
			return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUREROOTMOTIONNOCOLLISIONMOVETASKREQUEST_GET_CALLBACK_OFFSET))(this);
		}
	};
}
