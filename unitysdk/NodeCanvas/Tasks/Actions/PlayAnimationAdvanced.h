#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ParadoxNotion/PlayDirections.h"
#include "unitysdk/UnityEngine/AnimationBlendMode.h"
#include "unitysdk/UnityEngine/WrapMode.h"

namespace NodeCanvas::Framework { template <typename T> class BBParameter_1; }
namespace System { class String; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Transform; }

#define NODECANVAS_TASKS_ACTIONS_PLAYANIMATIONADVANCED_FINDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x20271340)
#define NODECANVAS_TASKS_ACTIONS_PLAYANIMATIONADVANCED_GET_INFO_OFFSET UNITYSDK_OFFSET(0x20270A00)
#define NODECANVAS_TASKS_ACTIONS_PLAYANIMATIONADVANCED_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x20270BD0)
#define NODECANVAS_TASKS_ACTIONS_PLAYANIMATIONADVANCED_ONINIT_OFFSET UNITYSDK_OFFSET(0x20270A60)
#define NODECANVAS_TASKS_ACTIONS_PLAYANIMATIONADVANCED_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x20271630)
#define NODECANVAS_TASKS_ACTIONS_PLAYANIMATIONADVANCED__CTOR_OFFSET UNITYSDK_OFFSET(0x20271700)

namespace NodeCanvas::Tasks::Actions
{
	inline static constexpr unsigned int PlayAnimationAdvanced_TypeDefinitionIndex = 31512;

	class PlayAnimationAdvanced
	{
	public:
		::NodeCanvas::Framework::BBParameter_1<::System::String*>* mixTransformName; // 0x60
		::NodeCanvas::Framework::BBParameter_1<::System::Int32>* animationLayer; // 0x68
		::NodeCanvas::Framework::BBParameter_1<::UnityEngine::AnimationClip*>* animationClip; // 0x70
		::UnityEngine::Transform* mixTransform; // 0x78
		::System::String* animationToPlay; // 0x80
		::System::Single crossFadeTime; // 0x88
		::System::Single playbackSpeed; // 0x8C
		::System::Int32 dir; // 0x90
		::UnityEngine::WrapMode animationWrap; // 0x94
		::System::Boolean waitActionFinish; // 0x98
		::System::Boolean queueAnimation; // 0x99
		::System::Byte _padding0[0x2];
		::UnityEngine::AnimationBlendMode blendMode; // 0x9C
		::ParadoxNotion::PlayDirections playDirection; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_ACTIONS_PLAYANIMATIONADVANCED__CTOR_OFFSET))(this);
		}

		::System::String* get_info()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_ACTIONS_PLAYANIMATIONADVANCED_GET_INFO_OFFSET))(this);
		}

		::System::String* OnInit()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_ACTIONS_PLAYANIMATIONADVANCED_ONINIT_OFFSET))(this);
		}

		::System::Void OnExecute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_ACTIONS_PLAYANIMATIONADVANCED_ONEXECUTE_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_ACTIONS_PLAYANIMATIONADVANCED_ONUPDATE_OFFSET))(this);
		}

		::UnityEngine::Transform* FindTransform(::UnityEngine::Transform* parent, ::System::String* name)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_ACTIONS_PLAYANIMATIONADVANCED_FINDTRANSFORM_OFFSET))(this, parent, name);
		}
	};
}
