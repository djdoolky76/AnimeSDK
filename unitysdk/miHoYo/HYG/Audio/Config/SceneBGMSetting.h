#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class StateStruct; }
namespace miHoYo::HYG::Audio::Config { class WorldInfo; }

#define MIHOYO_HYG_AUDIO_CONFIG_SCENEBGMSETTING_CONTAINSTATEINLIST_OFFSET UNITYSDK_OFFSET(0xBB69C30)
#define MIHOYO_HYG_AUDIO_CONFIG_SCENEBGMSETTING_CONTAINSTATE_OFFSET UNITYSDK_OFFSET(0xBB699C0)
#define MIHOYO_HYG_AUDIO_CONFIG_SCENEBGMSETTING_CONTAINWORLDID_OFFSET UNITYSDK_OFFSET(0xBB69720)
#define MIHOYO_HYG_AUDIO_CONFIG_SCENEBGMSETTING_GETIDLISTSTR_OFFSET UNITYSDK_OFFSET(0xBB69860)
#define MIHOYO_HYG_AUDIO_CONFIG_SCENEBGMSETTING_GETWORLDINFO_OFFSET UNITYSDK_OFFSET(0xBB69DA0)
#define MIHOYO_HYG_AUDIO_CONFIG_SCENEBGMSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xBB69850)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int SceneBGMSetting_TypeDefinitionIndex = 10052;

	class SceneBGMSetting : public ::System::Object
	{
	public:
		::System::String* describe; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::WorldInfo*>* worldInfos; // 0x18
		::System::Collections::Generic::List_1<::System::UInt32>* wEvents; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_SCENEBGMSETTING__CTOR_OFFSET))(this);
		}

		::System::Boolean ContainWorldID(::System::UInt32 FA612E07FD9416A8)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_SCENEBGMSETTING_CONTAINWORLDID_OFFSET))(this, FA612E07FD9416A8);
		}

		::System::String* GetIdListStr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_SCENEBGMSETTING_GETIDLISTSTR_OFFSET))(this);
		}

		::System::Boolean ContainState(::System::UInt32 AB9B00FB951CB094, ::System::UInt32 F43678A5AD7B616C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_SCENEBGMSETTING_CONTAINSTATE_OFFSET))(this, AB9B00FB951CB094, F43678A5AD7B616C);
		}

		::System::Boolean ContainStateInList(::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::StateStruct*>* FBC6A6FEBAB7869F, ::System::UInt32 AB9B00FB951CB094, ::System::UInt32 F43678A5AD7B616C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::StateStruct*>*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_SCENEBGMSETTING_CONTAINSTATEINLIST_OFFSET))(this, FBC6A6FEBAB7869F, AB9B00FB951CB094, F43678A5AD7B616C);
		}

		::miHoYo::HYG::Audio::Config::WorldInfo* GetWorldInfo(::System::UInt32 FA612E07FD9416A8)
		{
			return ((::miHoYo::HYG::Audio::Config::WorldInfo*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_SCENEBGMSETTING_GETWORLDINFO_OFFSET))(this, FA612E07FD9416A8);
		}
	};
}
