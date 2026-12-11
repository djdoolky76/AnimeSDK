#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionLayerConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_DOANIMANCERLAYERCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D70150)
#define MIHOYO_HYG_DOANIMATION_DOANIMANCERLAYERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9D70140)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAnimancerLayerConfig_TypeDefinitionIndex = 22932;

	class DOAnimancerLayerConfig : public ::miHoYo::HYG::DOAnimation::DOActionLayerConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMANCERLAYERCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMANCERLAYERCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
