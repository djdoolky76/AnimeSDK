#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/MoleMole/Timeline/BaseTimeline/BaseTimelineBehavior.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace miHoYoEmotion { class EmoSync; }
namespace miHoYoEmotion { class SequenceClipBakeData; }

#define MOLEMOLE_TIMELINE_EMOSYNCANIMATIONBEHAVIOR_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x1D2D05F0)
#define MOLEMOLE_TIMELINE_EMOSYNCANIMATIONBEHAVIOR_FHJEBBBPAEJ_OFFSET UNITYSDK_OFFSET(0x1D2D0620)
#define MOLEMOLE_TIMELINE_EMOSYNCANIMATIONBEHAVIOR_FLDCLCLAAHJ_OFFSET UNITYSDK_OFFSET(0x1D2D0610)
#define MOLEMOLE_TIMELINE_EMOSYNCANIMATIONBEHAVIOR_KPIKGDOFMBD_OFFSET UNITYSDK_OFFSET(0x1D2D0600)
#define MOLEMOLE_TIMELINE_EMOSYNCANIMATIONBEHAVIOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1D2D0550)
#define MOLEMOLE_TIMELINE_EMOSYNCANIMATIONBEHAVIOR_ONPAUSE_OFFSET UNITYSDK_OFFSET(0x1D2CFF80)
#define MOLEMOLE_TIMELINE_EMOSYNCANIMATIONBEHAVIOR_ONPLAY_OFFSET UNITYSDK_OFFSET(0x1D2CFB40)
#define MOLEMOLE_TIMELINE_EMOSYNCANIMATIONBEHAVIOR_ONPROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1D2D0310)
#define MOLEMOLE_TIMELINE_EMOSYNCANIMATIONBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1D2D05A0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int EmoSyncAnimationBehavior_TypeDefinitionIndex = 44658;

	class EmoSyncAnimationBehavior : public ::MoleMole::Timeline::BaseTimeline::BaseTimelineBehavior
	{
	public:
		::miHoYoEmotion::EmoSync* emoSync; // 0x18
		::System::String* voiceKey; // 0x20
		::System::String* avatarShowingKey; // 0x28
		::System::String* emoFacialKey; // 0x30
		::System::String* emoPoseKey; // 0x38
		::miHoYoEmotion::SequenceClipBakeData* bakeData; // 0x40
		::Foundation::AssetRequestHandle handler; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EMOSYNCANIMATIONBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void OnPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EMOSYNCANIMATIONBEHAVIOR_ONPLAY_OFFSET))(this);
		}

		::System::Void OnPause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EMOSYNCANIMATIONBEHAVIOR_ONPAUSE_OFFSET))(this);
		}

		::System::Void OnProcessFrame(::UnityEngine::Playables::Playable DLOJFOCMCCH, ::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE, ::System::Single PINOEPMCMDB, ::System::Int32 HMPJBEIIHJP)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EMOSYNCANIMATIONBEHAVIOR_ONPROCESSFRAME_OFFSET))(this, DLOJFOCMCCH, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE, PINOEPMCMDB, HMPJBEIIHJP);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EMOSYNCANIMATIONBEHAVIOR_ONDESTROY_OFFSET))(this);
		}

		::System::Void DGOPHPDMBAJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EMOSYNCANIMATIONBEHAVIOR_DGOPHPDMBAJ_OFFSET))(this);
		}

		::System::Void KPIKGDOFMBD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EMOSYNCANIMATIONBEHAVIOR_KPIKGDOFMBD_OFFSET))(this);
		}

		::System::Void FLDCLCLAAHJ(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::Playable HKHKMBJKEBI, ::UnityEngine::Playables::FrameData JCDFFNBNOJL, ::System::Object* KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::System::Int32 PMAHFPEKKJD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EMOSYNCANIMATIONBEHAVIOR_FLDCLCLAAHJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
		}

		::System::Void FHJEBBBPAEJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EMOSYNCANIMATIONBEHAVIOR_FHJEBBBPAEJ_OFFSET))(this);
		}
	};
}
