#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/MoleMole/Config/EtherEyesFixConfig.h"

class JABBEFKIFII;
namespace System { class String; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_MONOANIMATORPLAYBACKPLUGIN_AWAKE_OFFSET UNITYSDK_OFFSET(0x19552A80)
#define MOLEMOLE_MONOANIMATORPLAYBACKPLUGIN_ELCNCLAFEIH_OFFSET UNITYSDK_OFFSET(0x19553B40)
#define MOLEMOLE_MONOANIMATORPLAYBACKPLUGIN_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x19552C40)
#define MOLEMOLE_MONOANIMATORPLAYBACKPLUGIN_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x19553A40)
#define MOLEMOLE_MONOANIMATORPLAYBACKPLUGIN_PLAYANDMUTEINTERACT_OFFSET UNITYSDK_OFFSET(0x19553BA0)
#define MOLEMOLE_MONOANIMATORPLAYBACKPLUGIN_PLAYBACKWARD_OFFSET UNITYSDK_OFFSET(0x195537F0)
#define MOLEMOLE_MONOANIMATORPLAYBACKPLUGIN_PLAYFORWARD_OFFSET UNITYSDK_OFFSET(0x19552F70)
#define MOLEMOLE_MONOANIMATORPLAYBACKPLUGIN_PLAYSOUND_OFFSET UNITYSDK_OFFSET(0x19553100)
#define MOLEMOLE_MONOANIMATORPLAYBACKPLUGIN_SETANIMTOFINISH_OFFSET UNITYSDK_OFFSET(0x19553980)
#define MOLEMOLE_MONOANIMATORPLAYBACKPLUGIN_SETDATA_OFFSET UNITYSDK_OFFSET(0x19552E50)
#define MOLEMOLE_MONOANIMATORPLAYBACKPLUGIN_STARTFROMTIME_OFFSET UNITYSDK_OFFSET(0x19552ED0)
#define MOLEMOLE_MONOANIMATORPLAYBACKPLUGIN__CTOR_OFFSET UNITYSDK_OFFSET(0x19553D60)

namespace MoleMole
{
	inline static constexpr unsigned int MonoAnimatorPlaybackPlugin_TypeDefinitionIndex = 95216;

	class MonoAnimatorPlaybackPlugin : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Animator* animator; // 0x18
		::System::Boolean FGIDGAEJONI; // 0x20
		::System::Byte _padding0[0x7];
		::System::String* clipNameForward; // 0x28
		::System::String* clipNameBackward; // 0x30
		::System::String* soundEventForward; // 0x38
		::System::String* soundEventBackward; // 0x40
		::System::Boolean canLoop; // 0x48
		::System::Boolean isInReverse; // 0x49
		::System::Boolean needCheckEnd; // 0x4A
		::System::Byte _padding1[0x5];
		::System::String* savedPlayName; // 0x50
		::JABBEFKIFII* cachedComponent; // 0x58
		::System::UInt32 CPMLNJIJLPN; // 0x60
		::System::UInt32 NOAICNJHJHP; // 0x64
		::UnityEngine::GameObject* DJDPIOMJAPI; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATORPLAYBACKPLUGIN__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATORPLAYBACKPLUGIN_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATORPLAYBACKPLUGIN_ONDESTROY_OFFSET))(this);
		}

		::System::Void SetData(::MoleMole::Config::EtherEyesFixConfig CBKCOFAKKPH)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EtherEyesFixConfig))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATORPLAYBACKPLUGIN_SETDATA_OFFSET))(this, CBKCOFAKKPH);
		}

		::System::Void StartFromTime(::System::String* NEMKIJAJPDC, ::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATORPLAYBACKPLUGIN_STARTFROMTIME_OFFSET))(this, NEMKIJAJPDC, LNACKEELBPK);
		}

		::System::Void PlayForward()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATORPLAYBACKPLUGIN_PLAYFORWARD_OFFSET))(this);
		}

		::System::Void PlayBackward()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATORPLAYBACKPLUGIN_PLAYBACKWARD_OFFSET))(this);
		}

		::System::Void PlaySound(::System::Boolean KOJOGEIJCOL, ::System::Single KFMBAPKDPDL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATORPLAYBACKPLUGIN_PLAYSOUND_OFFSET))(this, KOJOGEIJCOL, KFMBAPKDPDL);
		}

		::System::Void SetAnimToFinish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATORPLAYBACKPLUGIN_SETANIMTOFINISH_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATORPLAYBACKPLUGIN_ONUPDATE_OFFSET))(this);
		}

		::System::Void PlayAndMuteInteract(::System::Boolean CDCIMBLAMAN, ::JABBEFKIFII* DHDFAHKDLNJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::JABBEFKIFII*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATORPLAYBACKPLUGIN_PLAYANDMUTEINTERACT_OFFSET))(this, CDCIMBLAMAN, DHDFAHKDLNJ);
		}

		::System::Void ELCNCLAFEIH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATORPLAYBACKPLUGIN_ELCNCLAFEIH_OFFSET))(this);
		}
	};
}
