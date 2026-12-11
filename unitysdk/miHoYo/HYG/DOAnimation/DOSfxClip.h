#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAEC2DFBB2A211F8.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLBlockInfo.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class DOActionClipConfigBase; }
namespace miHoYo::HYG::Audio { class DubbingAsset; }
namespace miHoYo::HYG::Audio { class EventAsset; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DOANIMATION_DOSFXCLIP_ISOWNERMUTED_OFFSET UNITYSDK_OFFSET(0xAA60AC0)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIP_LINK_OFFSET UNITYSDK_OFFSET(0xAA61510)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIP_NOTIFY_OFFSET UNITYSDK_OFFSET(0xAA61930)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIP_ONBLOCKCHANGED_OFFSET UNITYSDK_OFFSET(0xAA61870)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xAA61030)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIP_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xAA60F70)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIP_ONSTARTPLAYAUDIO_OFFSET UNITYSDK_OFFSET(0xAA61EE0)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIP_ONSTARTPLAYDUBBING_OFFSET UNITYSDK_OFFSET(0xAA61D60)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIP_PLAYSYSTEMDUBBING_OFFSET UNITYSDK_OFFSET(0xAA604E0)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIP_PLAYWWISEEVENT_OFFSET UNITYSDK_OFFSET(0xAA61A50)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIP_STOPAUDIO_OFFSET UNITYSDK_OFFSET(0xAA610D0)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIP_STOPPLAYINGFORMUTE_OFFSET UNITYSDK_OFFSET(0xAA60D30)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIP_UNLINK_OFFSET UNITYSDK_OFFSET(0xAA61370)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIP__CTOR_1_OFFSET UNITYSDK_OFFSET(0xAA61920)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xAA61320)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIP___IFIXBASEPROXY_LINK_OFFSET UNITYSDK_OFFSET(0xAA61860)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIP___IFIXBASEPROXY_NOTIFY_OFFSET UNITYSDK_OFFSET(0xAA614F0)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIP___IFIXBASEPROXY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xAA61500)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xAA60EB0)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIP___IFIXBASEPROXY_UNLINK_OFFSET UNITYSDK_OFFSET(0xAA61360)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOSfxClip_TypeDefinitionIndex = 3890;

	class DOSfxClip
	{
	public:
		::Il2CppArray<::BAEC2DFBB2A211F8>* _switches; // 0x30
		::System::Action_1<::miHoYo::HYG::Audio::DubbingAsset*>* _cachedOnStartPlayDubbing; // 0x38
		::miHoYo::HYG::DataSharing::ConfigVarContext* _configVarContext; // 0x40
		::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>* _cachedOnStartPlayAudio; // 0x48
		::System::UInt32 _sfxPlayingID; // 0x50
		::System::Boolean _hasPlayed; // 0x54
		::System::Byte _padding0[0x3];
		::System::UInt32 _dubbingPlayingID; // 0x58

		::System::Void _ctor(::miHoYo::HYG::DOActionClipConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIP__CTOR_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIP__CTOR_1_OFFSET))(this);
		}

		::System::Void PlaySystemDubbing()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIP_PLAYSYSTEMDUBBING_OFFSET))(this);
		}

		::System::Void StopPlayingForMute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIP_STOPPLAYINGFORMUTE_OFFSET))(this);
		}

		::System::Boolean IsOwnerMuted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIP_ISOWNERMUTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIP_ONDESTROY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIP___IFIXBASEPROXY_UNLINK_OFFSET))(this);
		}

		::System::Void Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIP_UNLINK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Notify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIP___IFIXBASEPROXY_NOTIFY_OFFSET))(this);
		}

		::System::Void StopAudio()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIP_STOPAUDIO_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIP___IFIXBASEPROXY_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIP_ONRECYCLE_OFFSET))(this);
		}

		::System::Void Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIP_LINK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIP___IFIXBASEPROXY_LINK_OFFSET))(this);
		}

		::System::Void OnBlockChanged(::System::UInt64 A3DFFE34416F5618, ::miHoYo::HYG::ATL::ATLBlockInfo AA1A52833DDA2C4F)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::ATL::ATLBlockInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIP_ONBLOCKCHANGED_OFFSET))(this, A3DFFE34416F5618, AA1A52833DDA2C4F);
		}

		::System::Void Notify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIP_NOTIFY_OFFSET))(this);
		}

		::System::Void OnStartPlayDubbing(::miHoYo::HYG::Audio::DubbingAsset* B49A4B7D7C487808)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::DubbingAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIP_ONSTARTPLAYDUBBING_OFFSET))(this, B49A4B7D7C487808);
		}

		::System::Void OnStartPlayAudio(::miHoYo::HYG::Audio::EventAsset* FF257BB5B8613FD2)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIP_ONSTARTPLAYAUDIO_OFFSET))(this, FF257BB5B8613FD2);
		}

		::System::Void PlayWwiseEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIP_PLAYWWISEEVENT_OFFSET))(this);
		}
	};
}
