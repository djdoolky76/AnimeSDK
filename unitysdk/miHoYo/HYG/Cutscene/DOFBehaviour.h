#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

class MHYDepthOfField;
namespace System { class Object; }

#define MIHOYO_HYG_CUTSCENE_DOFBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x88F1580)
#define MIHOYO_HYG_CUTSCENE_DOFBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x88F0F60)
#define MIHOYO_HYG_CUTSCENE_DOFBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x88F0F50)
#define MIHOYO_HYG_CUTSCENE_DOFBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x88F1570)
#define MIHOYO_HYG_CUTSCENE_DOFBEHAVIOUR___IFIXBASEPROXY_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x88F1560)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int DOFBehaviour_TypeDefinitionIndex = 19672;

	class DOFBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::Boolean isLerp; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single focusDistance; // 0x14
		::System::Single fStop; // 0x18
		::System::Single foregroundBlurRadius; // 0x1C
		::System::Single backgroundBlurRadius; // 0x20
		::System::Byte _padding1[0x4];
		::System::Double duration; // 0x28
		::System::Boolean overrideFocusRange; // 0x30
		::System::Byte _padding2[0x3];
		::System::Single focusRangeBackward; // 0x34
		::System::Single focusRangeForward; // 0x38
		::System::Byte _padding3[0x4];
		::MHYDepthOfField* dof; // 0x40
		::System::Single beginFocusDistance; // 0x48
		::System::Single beginFStop; // 0x4C
		::System::Single beginForegroundBlurRadius; // 0x50
		::System::Single beginBackgroundBlurRadius; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_DOFBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void ProcessFrame(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067, ::System::Object* E35BCA7FE5EC905C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_DOFBEHAVIOUR_PROCESSFRAME_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067, E35BCA7FE5EC905C);
		}

		::System::Void __iFixBaseProxy_ProcessFrame(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A, ::System::Object* F2529F2A3B190D25)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_DOFBEHAVIOUR___IFIXBASEPROXY_PROCESSFRAME_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}

		::System::Void __iFixBaseProxy_OnBehaviourPlay(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_DOFBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPLAY_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_DOFBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}
	};
}
