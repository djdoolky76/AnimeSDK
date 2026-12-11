#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_AUDIOPACKAGECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC9ADD90)
#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_AUDIOPACKAGECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC9ADEF0)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioManager_AudioPackageConfig_TypeDefinitionIndex = 15089;

	class AudioManager_AudioPackageConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* externals; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* soundBanks; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* hotfixs; // 0x20
		::System::String* minimum; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* streams; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_AUDIOPACKAGECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_AUDIOPACKAGECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
