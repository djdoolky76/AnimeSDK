#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class StateStruct; }

#define MIHOYO_HYG_AUDIO_CONFIG_GAMESCENERESOURCEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC0A7ED0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int GameSceneResourceInfo_TypeDefinitionIndex = 11474;

	class GameSceneResourceInfo : public ::System::Object
	{
	public:
		::System::UInt32 sceneResourceId; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::StateStruct*>* StateLst; // 0x18
		::System::Collections::Generic::List_1<::System::UInt32>* wEvents; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_GAMESCENERESOURCEINFO__CTOR_OFFSET))(this);
		}
	};
}
