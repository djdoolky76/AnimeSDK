#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class BaseAudioProbeConfig; }

#define MIHOYO_HYG_AUDIO_CONFIG_LISTENERAUDIOCONFIG_CAMSTATEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAEEABF0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int ListenerAudioConfig_CamStateData_TypeDefinitionIndex = 618;

	class ListenerAudioConfig_CamStateData : public ::System::Object
	{
	public:
		::System::Single interpolationRatio; // 0x10
		::System::Boolean needSmoothMov; // 0x14
		::System::Byte _padding0[0x3];
		::System::Collections::Generic::List_1<::System::Object*>* stateList; // 0x18
		::miHoYo::HYG::Audio::Config::BaseAudioProbeConfig* probeConfig; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_LISTENERAUDIOCONFIG_CAMSTATEDATA__CTOR_OFFSET))(this);
		}
	};
}
