#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class GameSceneResourceInfo; }
namespace miHoYo::HYG::Audio::Config { class StateStruct; }

#define MIHOYO_HYG_AUDIO_CONFIG_WORLDINFO_COLLECTACTIVEBGMCONTENT_OFFSET UNITYSDK_OFFSET(0xC6C1600)
#define MIHOYO_HYG_AUDIO_CONFIG_WORLDINFO_GETRESOURCEINFO_OFFSET UNITYSDK_OFFSET(0xC6C17A0)
#define MIHOYO_HYG_AUDIO_CONFIG_WORLDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC6C14B0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int WorldInfo_TypeDefinitionIndex = 13810;

	class WorldInfo : public ::System::Object
	{
	public:
		::System::UInt32 worldId; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::StateStruct*>* StateLst; // 0x18
		::System::Collections::Generic::List_1<::System::UInt32>* wEvents; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::GameSceneResourceInfo*>* gameSceneResourceInfos; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WORLDINFO__CTOR_OFFSET))(this);
		}

		::System::Void CollectActiveBGMContent(::System::UInt32 B85A42CA91E25792, ::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::StateStruct*>* BDDF843C3251DA7A, ::System::Collections::Generic::List_1<::System::UInt32>* A31FF5521ABEA0A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::StateStruct*>*, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WORLDINFO_COLLECTACTIVEBGMCONTENT_OFFSET))(this, B85A42CA91E25792, BDDF843C3251DA7A, A31FF5521ABEA0A4);
		}

		::miHoYo::HYG::Audio::Config::GameSceneResourceInfo* GetResourceInfo(::System::UInt32 B85A42CA91E25792)
		{
			return ((::miHoYo::HYG::Audio::Config::GameSceneResourceInfo*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WORLDINFO_GETRESOURCEINFO_OFFSET))(this, B85A42CA91E25792);
		}
	};
}
