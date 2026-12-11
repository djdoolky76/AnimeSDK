#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AUDIO_WSWITCHPICKER_GET_GROUPGUID_OFFSET UNITYSDK_OFFSET(0xCDB1B50)
#define MIHOYO_HYG_AUDIO_WSWITCHPICKER_GET_STATEGUID_OFFSET UNITYSDK_OFFSET(0xCDB1C60)
#define MIHOYO_HYG_AUDIO_WSWITCHPICKER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCDB1B60)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int WSwitchPicker_TypeDefinitionIndex = 16265;

	struct alignas(8) WSwitchPicker
	{
		::System::UInt32 _groupGuid; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _stateGuid; // 0x18

		::System::UInt32 get_GroupGuid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_WSWITCHPICKER_GET_GROUPGUID_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_WSWITCHPICKER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* get_StateGuid()
		{
			return ((::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_WSWITCHPICKER_GET_STATEGUID_OFFSET))(this);
		}
	};
}
