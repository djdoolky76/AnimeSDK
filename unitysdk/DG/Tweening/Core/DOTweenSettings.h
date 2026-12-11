#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Core/Enums/RewindCallbackMode.h"
#include "unitysdk/DG/Tweening/Core/DOTweenSettings_SettingsLocation.h"
#include "unitysdk/DG/Tweening/AutoPlay.h"
#include "unitysdk/DG/Tweening/Ease.h"
#include "unitysdk/DG/Tweening/LogBehaviour.h"
#include "unitysdk/DG/Tweening/LoopType.h"
#include "unitysdk/DG/Tweening/UpdateType.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace DG::Tweening::Core { class DOTweenSettings_ModulesSetup; }
namespace DG::Tweening::Core { class DOTweenSettings_SafeModeOptions; }

#define DG_TWEENING_CORE_DOTWEENSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD97B630)

namespace DG::Tweening::Core
{
	inline static constexpr unsigned int DOTweenSettings_TypeDefinitionIndex = 58484;

	class DOTweenSettings : public ::UnityEngine::ScriptableObject
	{
	public:
		// static const ::System::String* AssetName; // 0x0
		// static const ::System::String* AssetFullFilename; // 0x0
		::System::Boolean useSafeMode; // 0x18
		::System::Byte _padding0[0x7];
		::DG::Tweening::Core::DOTweenSettings_SafeModeOptions* safeModeOptions; // 0x20
		::System::Single timeScale; // 0x28
		::System::Single unscaledTimeScale; // 0x2C
		::System::Boolean useSmoothDeltaTime; // 0x30
		::System::Byte _padding1[0x3];
		::System::Single maxSmoothUnscaledTime; // 0x34
		::DG::Tweening::Core::Enums::RewindCallbackMode rewindCallbackMode; // 0x38
		::System::Boolean showUnityEditorReport; // 0x3C
		::System::Byte _padding2[0x3];
		::DG::Tweening::LogBehaviour logBehaviour; // 0x40
		::System::Boolean drawGizmos; // 0x44
		::System::Boolean defaultRecyclable; // 0x45
		::System::Byte _padding3[0x2];
		::DG::Tweening::AutoPlay defaultAutoPlay; // 0x48
		::DG::Tweening::UpdateType defaultUpdateType; // 0x4C
		::System::Boolean defaultTimeScaleIndependent; // 0x50
		::System::Byte _padding4[0x3];
		::DG::Tweening::Ease defaultEaseType; // 0x54
		::System::Single defaultEaseOvershootOrAmplitude; // 0x58
		::System::Single defaultEasePeriod; // 0x5C
		::System::Boolean defaultAutoKill; // 0x60
		::System::Byte _padding5[0x3];
		::DG::Tweening::LoopType defaultLoopType; // 0x64
		::System::Boolean debugMode; // 0x68
		::System::Boolean debugStoreTargetId; // 0x69
		::System::Boolean showPreviewPanel; // 0x6A
		::System::Byte _padding6[0x1];
		::DG::Tweening::Core::DOTweenSettings_SettingsLocation storeSettingsLocation; // 0x6C
		::DG::Tweening::Core::DOTweenSettings_ModulesSetup* modules; // 0x70
		::System::Boolean createASMDEF; // 0x78
		::System::Boolean showPlayingTweens; // 0x79
		::System::Boolean showPausedTweens; // 0x7A

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
