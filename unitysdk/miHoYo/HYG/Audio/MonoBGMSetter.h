#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Audio/BGMLayer.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class StateStruct; }

#define MIHOYO_HYG_AUDIO_MONOBGMSETTER_AWAKE_OFFSET UNITYSDK_OFFSET(0xC49CD60)
#define MIHOYO_HYG_AUDIO_MONOBGMSETTER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC49C960)
#define MIHOYO_HYG_AUDIO_MONOBGMSETTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC49CFA0)
#define MIHOYO_HYG_AUDIO_MONOBGMSETTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC49CA00)
#define MIHOYO_HYG_AUDIO_MONOBGMSETTER_RESUMEBGM_OFFSET UNITYSDK_OFFSET(0xC49C7D0)
#define MIHOYO_HYG_AUDIO_MONOBGMSETTER__CTOR_OFFSET UNITYSDK_OFFSET(0xC49D220)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int MonoBGMSetter_TypeDefinitionIndex = 13051;

	class MonoBGMSetter : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::Audio::BGMLayer Layer; // 0x20
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::StateStruct*>* StateLst; // 0x28
		::System::Collections::Generic::List_1<::System::UInt32>* opens; // 0x30
		::System::Int32 openPriority; // 0x38
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::System::UInt32>* closes; // 0x40
		::System::Int32 closePriority; // 0x48
		::System::Byte _padding2[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* stateInfos; // 0x50
		::System::UInt32 _bgmSetHandle; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOBGMSETTER__CTOR_OFFSET))(this);
		}

		::System::Void ResumeBGM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOBGMSETTER_RESUMEBGM_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOBGMSETTER_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOBGMSETTER_ONENABLE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOBGMSETTER_AWAKE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOBGMSETTER_ONDISABLE_OFFSET))(this);
		}
	};
}
