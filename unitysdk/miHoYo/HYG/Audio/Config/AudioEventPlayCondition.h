#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/EventPlayEntry.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AUDIO_CONFIG_AUDIOEVENTPLAYCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCD42850)
#define MIHOYO_HYG_AUDIO_CONFIG_AUDIOEVENTPLAYCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xCD42800)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int AudioEventPlayCondition_TypeDefinitionIndex = 16148;

	class AudioEventPlayCondition : public ::System::Object
	{
	public:
		::System::Boolean enable; // 0x10
		::System::Byte _padding0[0x7];
		::System::String* description; // 0x18
		::System::Boolean allEvent; // 0x20
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::EventPlayEntry>* eventEntries; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* condition; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AUDIOEVENTPLAYCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AUDIOEVENTPLAYCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
