#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/LayerMaskDefine.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define MIHOYO_HYG_ENTITIES_ADAPTIVEROOTMOTIONMOVETASKREQUEST_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xA7EEAD0)
#define MIHOYO_HYG_ENTITIES_ADAPTIVEROOTMOTIONMOVETASKREQUEST_SET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xA7EEAC0)
#define MIHOYO_HYG_ENTITIES_ADAPTIVEROOTMOTIONMOVETASKREQUEST_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA7EEB60)
#define MIHOYO_HYG_ENTITIES_ADAPTIVEROOTMOTIONMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA7EEAE0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AdaptiveRootMotionMoveTaskRequest_TypeDefinitionIndex = 3036;

	struct alignas(8) AdaptiveRootMotionMoveTaskRequest
	{
		::System::UInt64 atlStateGuid; // 0x10
		::System::Boolean isBlockScoped; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 blockIndex; // 0x1C
		::System::Boolean isLoopBlock; // 0x20
		::System::Boolean hasBlockOrigin; // 0x21
		::System::Byte _padding1[0x2];
		::System::Single blockStartNormalizedTime; // 0x24
		::System::Action_3<::UnityEngine::Vector3, ::System::Single, ::System::Single>* onBlockBound; // 0x28
		::System::Action* onBlockEnded; // 0x30
		::System::Func_1<::System::Boolean>* isPlaybackActive; // 0x38
		::UnityEngine::Vector3 beginPosition; // 0x40
		::System::Single beginYaw; // 0x4C
		::System::Boolean hasTargetPosition; // 0x50
		::System::Byte _padding2[0x3];
		::UnityEngine::Vector3 targetPosition; // 0x54
		::System::Boolean hasExplicitTarget; // 0x60
		::System::Boolean isTargetResolved; // 0x61
		::System::Boolean canAutoSnapEndpoint; // 0x62
		::System::Boolean shouldAddGroundClearance; // 0x63
		::miHoYo::LayerMaskDefine endpointSnapLayers; // 0x64
		::System::Boolean canCorrectEndpointOnInterrupt; // 0x68
		::System::Boolean canCorrectEndpointOnFinish; // 0x69
		::System::Boolean isPlaybackEnded; // 0x6A
		::System::Boolean hasResumeProgress; // 0x6B
		::System::Single resumeNormalizedTime; // 0x6C
		::System::Action_2<::System::Single, ::UnityEngine::Vector3>* onProgress; // 0x70
		::System::Action_1<::System::String*>* onFailure; // 0x78
		::System::Action_1<::System::Boolean>* _Callback_k__BackingField; // 0x80

		::System::Void set_Callback(::System::Action_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ADAPTIVEROOTMOTIONMOVETASKREQUEST_SET_CALLBACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Action_1<::System::Boolean>* get_Callback()
		{
			return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ADAPTIVEROOTMOTIONMOVETASKREQUEST_GET_CALLBACK_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ADAPTIVEROOTMOTIONMOVETASKREQUEST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ADAPTIVEROOTMOTIONMOVETASKREQUEST_TOSTRING_OFFSET))(this);
		}
	};
}
