#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Audio/WSwitchPicker.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOSfxPlaybackMode.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/SfxConfigIDEventEntry.h"
#include "unitysdk/miHoYo/HYG/Entities/BindingPointSelector.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_GET_BINDINGPOINTSELECTOR_OFFSET UNITYSDK_OFFSET(0xC40D730)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_GET_CONFIGIDEVENTS_OFFSET UNITYSDK_OFFSET(0xC40D720)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_GET_DONOTSTOP_OFFSET UNITYSDK_OFFSET(0xC40D810)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_GET_FOOTPOS_OFFSET UNITYSDK_OFFSET(0xC40DA20)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_GET_IS3DDUBBING_OFFSET UNITYSDK_OFFSET(0xC40D6F0)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_GET_PLAYBACKMODE_OFFSET UNITYSDK_OFFSET(0xC40D710)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_GET_PLAYONCE_OFFSET UNITYSDK_OFFSET(0xC40D7B0)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_GET_SYSTEMVOICEID_OFFSET UNITYSDK_OFFSET(0xC40D7C0)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_GET_USECONFIGIDEVENTS_OFFSET UNITYSDK_OFFSET(0xC40DA30)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_GET_WEVENT_OFFSET UNITYSDK_OFFSET(0xC40D700)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_GET_WSWITCHES_OFFSET UNITYSDK_OFFSET(0xC40D6D0)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC40D850)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_SET_BINDINGPOINTSELECTOR_OFFSET UNITYSDK_OFFSET(0xC40D7E0)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_SET_CONFIGIDEVENTS_OFFSET UNITYSDK_OFFSET(0xC40D7A0)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_SET_DONOTSTOP_OFFSET UNITYSDK_OFFSET(0xC40D840)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_SET_FOOTPOS_OFFSET UNITYSDK_OFFSET(0xC40D7D0)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_SET_IS3DDUBBING_OFFSET UNITYSDK_OFFSET(0xC40DA40)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_SET_PLAYBACKMODE_OFFSET UNITYSDK_OFFSET(0xC40D830)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_SET_PLAYONCE_OFFSET UNITYSDK_OFFSET(0xC40D800)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_SET_SYSTEMVOICEID_OFFSET UNITYSDK_OFFSET(0xC40D6B0)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_SET_USECONFIGIDEVENTS_OFFSET UNITYSDK_OFFSET(0xC40D6C0)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_SET_WEVENT_OFFSET UNITYSDK_OFFSET(0xC40D790)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_SET_WSWITCHES_OFFSET UNITYSDK_OFFSET(0xC40D820)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC40D760)
#define MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC40D6E0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOSfxClipConfig_TypeDefinitionIndex = 12807;

	class DOSfxClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::Il2CppArray<::miHoYo::HYG::DOAnimation::SfxConfigIDEventEntry>* _configIDEvents_k__BackingField; // 0x38
		::Il2CppArray<::miHoYo::HYG::Audio::WSwitchPicker>* _WSwitches_k__BackingField; // 0x40
		::miHoYo::HYG::Entities::BindingPointSelector _BindingPointSelector_k__BackingField; // 0x48
		::miHoYo::HYG::DOAnimation::DOSfxPlaybackMode _playbackMode_k__BackingField; // 0x80
		::System::Int32 _FootPos_k__BackingField; // 0x84
		::System::UInt32 _WEvent_k__BackingField; // 0x88
		::System::Boolean _is3DDubbing_k__BackingField; // 0x8C
		::System::Boolean _playOnce_k__BackingField; // 0x8D
		::System::Boolean _useConfigIDEvents_k__BackingField; // 0x8E
		::System::Boolean _doNotStop_k__BackingField; // 0x8F
		::System::UInt32 _systemVoiceId_k__BackingField; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void set_systemVoiceId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_SET_SYSTEMVOICEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_useConfigIDEvents(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_SET_USECONFIGIDEVENTS_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::miHoYo::HYG::Audio::WSwitchPicker>* get_WSwitches()
		{
			return ((::Il2CppArray<::miHoYo::HYG::Audio::WSwitchPicker>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_GET_WSWITCHES_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean get_is3DDubbing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_GET_IS3DDUBBING_OFFSET))(this);
		}

		::System::UInt32 get_WEvent()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_GET_WEVENT_OFFSET))(this);
		}

		::miHoYo::HYG::DOAnimation::DOSfxPlaybackMode get_playbackMode()
		{
			return ((::miHoYo::HYG::DOAnimation::DOSfxPlaybackMode(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_GET_PLAYBACKMODE_OFFSET))(this);
		}

		::Il2CppArray<::miHoYo::HYG::DOAnimation::SfxConfigIDEventEntry>* get_configIDEvents()
		{
			return ((::Il2CppArray<::miHoYo::HYG::DOAnimation::SfxConfigIDEventEntry>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_GET_CONFIGIDEVENTS_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::BindingPointSelector get_BindingPointSelector()
		{
			return ((::miHoYo::HYG::Entities::BindingPointSelector(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_GET_BINDINGPOINTSELECTOR_OFFSET))(this);
		}

		::System::Void set_WEvent(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_SET_WEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_configIDEvents(::Il2CppArray<::miHoYo::HYG::DOAnimation::SfxConfigIDEventEntry>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::DOAnimation::SfxConfigIDEventEntry>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_SET_CONFIGIDEVENTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_playOnce()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_GET_PLAYONCE_OFFSET))(this);
		}

		::System::UInt32 get_systemVoiceId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_GET_SYSTEMVOICEID_OFFSET))(this);
		}

		::System::Void set_FootPos(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_SET_FOOTPOS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BindingPointSelector(::miHoYo::HYG::Entities::BindingPointSelector E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::BindingPointSelector))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_SET_BINDINGPOINTSELECTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_playOnce(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_SET_PLAYONCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_doNotStop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_GET_DONOTSTOP_OFFSET))(this);
		}

		::System::Void set_WSwitches(::Il2CppArray<::miHoYo::HYG::Audio::WSwitchPicker>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::Audio::WSwitchPicker>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_SET_WSWITCHES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_playbackMode(::miHoYo::HYG::DOAnimation::DOSfxPlaybackMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOSfxPlaybackMode))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_SET_PLAYBACKMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_doNotStop(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_SET_DONOTSTOP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 get_FootPos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_GET_FOOTPOS_OFFSET))(this);
		}

		::System::Boolean get_useConfigIDEvents()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_GET_USECONFIGIDEVENTS_OFFSET))(this);
		}

		::System::Void set_is3DDubbing(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXCLIPCONFIG_SET_IS3DDUBBING_OFFSET))(this, E195662459BB85EA);
		}
	};
}
