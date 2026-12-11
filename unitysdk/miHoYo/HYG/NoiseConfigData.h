#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NoiseLevel.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_NOISECONFIGDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xB52D050)
#define MIHOYO_HYG_NOISECONFIGDATA_GET_KEY_OFFSET UNITYSDK_OFFSET(0xB52D030)
#define MIHOYO_HYG_NOISECONFIGDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB52CF10)
#define MIHOYO_HYG_NOISECONFIGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB52CF00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NoiseConfigData_TypeDefinitionIndex = 7811;

	class NoiseConfigData : public ::System::Object
	{
	public:
		::System::String* BehaviorName; // 0x10
		::System::UInt32 NoiseBehaviorId; // 0x18
		::miHoYo::HYG::NoiseLevel NoiseLevelEnum; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NOISECONFIGDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NOISECONFIGDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NOISECONFIGDATA_GET_KEY_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NOISECONFIGDATA_GET_DESC_OFFSET))(this);
		}
	};
}
