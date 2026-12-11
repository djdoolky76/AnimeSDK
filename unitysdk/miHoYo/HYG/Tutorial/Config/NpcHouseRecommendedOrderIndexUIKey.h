#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/Config/GraphDynamicUIKeyBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_CONFIG_NPCHOUSERECOMMENDEDORDERINDEXUIKEY_GETPARAM_OFFSET UNITYSDK_OFFSET(0xAC7C3E0)
#define MIHOYO_HYG_TUTORIAL_CONFIG_NPCHOUSERECOMMENDEDORDERINDEXUIKEY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC7C320)
#define MIHOYO_HYG_TUTORIAL_CONFIG_NPCHOUSERECOMMENDEDORDERINDEXUIKEY__CTOR_OFFSET UNITYSDK_OFFSET(0xAC7C300)
#define MIHOYO_HYG_TUTORIAL_CONFIG_NPCHOUSERECOMMENDEDORDERINDEXUIKEY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC7C310)

namespace miHoYo::HYG::Tutorial::Config
{
	inline static constexpr unsigned int NpcHouseRecommendedOrderIndexUIKey_TypeDefinitionIndex = 4742;

	class NpcHouseRecommendedOrderIndexUIKey : public ::miHoYo::HYG::Tutorial::Config::GraphDynamicUIKeyBase
	{
	public:
		::System::UInt32 param; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_NPCHOUSERECOMMENDEDORDERINDEXUIKEY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_NPCHOUSERECOMMENDEDORDERINDEXUIKEY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_NPCHOUSERECOMMENDEDORDERINDEXUIKEY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 GetParam()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_NPCHOUSERECOMMENDEDORDERINDEXUIKEY_GETPARAM_OFFSET))(this);
		}
	};
}
