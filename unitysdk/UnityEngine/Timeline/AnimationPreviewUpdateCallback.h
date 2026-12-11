#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Animations/AnimationPlayableOutput.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Animations { class IAnimationWindowPreview; }

#define UNITYENGINE_TIMELINE_ANIMATIONPREVIEWUPDATECALLBACK_EVALUATE_OFFSET UNITYSDK_OFFSET(0x14FD9550)
#define UNITYENGINE_TIMELINE_ANIMATIONPREVIEWUPDATECALLBACK_FETCHPREVIEWCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x14FD9330)
#define UNITYENGINE_TIMELINE_ANIMATIONPREVIEWUPDATECALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x14FD96E0)

namespace UnityEngine::Timeline
{
	inline static constexpr unsigned int AnimationPreviewUpdateCallback_TypeDefinitionIndex = 59134;

	class AnimationPreviewUpdateCallback : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Animations::IAnimationWindowPreview*>* m_PreviewComponents; // 0x10
		::UnityEngine::Playables::PlayableGraph m_Graph; // 0x18
		::UnityEngine::Animations::AnimationPlayableOutput m_Output; // 0x28

		::System::Void _ctor(::UnityEngine::Animations::AnimationPlayableOutput F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationPlayableOutput))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_ANIMATIONPREVIEWUPDATECALLBACK__CTOR_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void FetchPreviewComponents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_ANIMATIONPREVIEWUPDATECALLBACK_FETCHPREVIEWCOMPONENTS_OFFSET))(this);
		}

		::System::Void Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_ANIMATIONPREVIEWUPDATECALLBACK_EVALUATE_OFFSET))(this);
		}
	};
}
