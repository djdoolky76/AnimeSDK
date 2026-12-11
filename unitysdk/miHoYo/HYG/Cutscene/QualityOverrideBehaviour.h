#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace miHoYo::HYG { class QualityOverride; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDEBEHAVIOUR_APPLY_OFFSET UNITYSDK_OFFSET(0x8E87A10)
#define MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDEBEHAVIOUR_CLEAR_OFFSET UNITYSDK_OFFSET(0x8E87D70)
#define MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDEBEHAVIOUR_GETOVERRIDEPROFILE_OFFSET UNITYSDK_OFFSET(0x8E88230)
#define MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x8E88120)
#define MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x8E87750)
#define MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDEBEHAVIOUR_REGISTERPROFILE_OFFSET UNITYSDK_OFFSET(0x8E87860)
#define MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDEBEHAVIOUR_RELOADPROFILE_OFFSET UNITYSDK_OFFSET(0x8E87B80)
#define MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDEBEHAVIOUR_UNREGISTERPROFILE_OFFSET UNITYSDK_OFFSET(0x8E87F70)
#define MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDEBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x8E87F30)
#define MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDEBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x8E87F20)
#define MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDEBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x8E87F10)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int QualityOverrideBehaviour_TypeDefinitionIndex = 21635;

	class QualityOverrideBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::miHoYo::HYG::SoftReference_1<::miHoYo::HYG::QualityOverride*>* QualityOverrideReference; // 0x10
		::System::UInt32 _loadHandler; // 0x18
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::QualityOverride* _qualityOverride; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDEBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Void ReloadProfile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDEBEHAVIOUR_RELOADPROFILE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnBehaviourPlay(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDEBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPLAY_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_OnBehaviourPause(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDEBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPAUSE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void RegisterProfile(::System::Boolean B14FBF8FE705189D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDEBEHAVIOUR_REGISTERPROFILE_OFFSET))(this, B14FBF8FE705189D);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDEBEHAVIOUR_APPLY_OFFSET))(this);
		}

		::System::Void UnRegisterProfile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDEBEHAVIOUR_UNREGISTERPROFILE_OFFSET))(this);
		}

		::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDEBEHAVIOUR_CLEAR_OFFSET))(this);
		}

		::miHoYo::HYG::QualityOverride* GetOverrideProfile()
		{
			return ((::miHoYo::HYG::QualityOverride*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDEBEHAVIOUR_GETOVERRIDEPROFILE_OFFSET))(this);
		}
	};
}
