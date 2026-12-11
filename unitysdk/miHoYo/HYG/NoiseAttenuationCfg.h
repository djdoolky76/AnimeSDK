#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NoiseLevel.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_NOISEATTENUATIONCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8ABD870)
#define MIHOYO_HYG_NOISEATTENUATIONCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x8ABD950)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NoiseAttenuationCfg_TypeDefinitionIndex = 20426;

	class NoiseAttenuationCfg : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::NoiseLevel, ::System::Single>* NoiseAttenuationDict; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NOISEATTENUATIONCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NOISEATTENUATIONCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
