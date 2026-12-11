#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

#define MIHOYO_HYG_CUTSCENE_CAMERACULLINGMASKBEHAVIOUR_CHANGECULLINGMASK_OFFSET UNITYSDK_OFFSET(0xB638920)
#define MIHOYO_HYG_CUTSCENE_CAMERACULLINGMASKBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xB638A10)
#define MIHOYO_HYG_CUTSCENE_CAMERACULLINGMASKBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xB6387F0)
#define MIHOYO_HYG_CUTSCENE_CAMERACULLINGMASKBEHAVIOUR_RESTORECULLINGMASK_OFFSET UNITYSDK_OFFSET(0xB638B10)
#define MIHOYO_HYG_CUTSCENE_CAMERACULLINGMASKBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0xB638A00)
#define MIHOYO_HYG_CUTSCENE_CAMERACULLINGMASKBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xB6389F0)
#define MIHOYO_HYG_CUTSCENE_CAMERACULLINGMASKBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xB638BE0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CameraCullingMaskBehaviour_TypeDefinitionIndex = 8289;

	class CameraCullingMaskBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::Int32 targetCullingMask; // 0x10
		::System::Int32 _rawCullingMask; // 0x14
		::System::Boolean _isChanged; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CAMERACULLINGMASKBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CAMERACULLINGMASKBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Void __iFixBaseProxy_OnBehaviourPause(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CAMERACULLINGMASKBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPAUSE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CAMERACULLINGMASKBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Void ChangeCullingMask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CAMERACULLINGMASKBEHAVIOUR_CHANGECULLINGMASK_OFFSET))(this);
		}

		::System::Void RestoreCullingMask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CAMERACULLINGMASKBEHAVIOUR_RESTORECULLINGMASK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnBehaviourPlay(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CAMERACULLINGMASKBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPLAY_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}
	};
}
