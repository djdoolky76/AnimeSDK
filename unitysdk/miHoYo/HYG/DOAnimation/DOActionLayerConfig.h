#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionLayerConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_DOACTIONLAYERCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD341400)
#define MIHOYO_HYG_DOANIMATION_DOACTIONLAYERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD3413F0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOActionLayerConfig_TypeDefinitionIndex = 18133;

	class DOActionLayerConfig : public ::miHoYo::HYG::DOAnimation::DOActionLayerConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONLAYERCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONLAYERCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
