#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/Config/GraphDynamicUIKeyBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_CONFIG_PLANETTREENODEDYNAMICUIKEY_GETPARAM_OFFSET UNITYSDK_OFFSET(0xA815110)
#define MIHOYO_HYG_TUTORIAL_CONFIG_PLANETTREENODEDYNAMICUIKEY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA815030)
#define MIHOYO_HYG_TUTORIAL_CONFIG_PLANETTREENODEDYNAMICUIKEY__CTOR_OFFSET UNITYSDK_OFFSET(0xA8150F0)
#define MIHOYO_HYG_TUTORIAL_CONFIG_PLANETTREENODEDYNAMICUIKEY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA815100)

namespace miHoYo::HYG::Tutorial::Config
{
	inline static constexpr unsigned int PlanetTreeNodeDynamicUIKey_TypeDefinitionIndex = 3090;

	class PlanetTreeNodeDynamicUIKey : public ::miHoYo::HYG::Tutorial::Config::GraphDynamicUIKeyBase
	{
	public:
		::System::UInt32 param; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_PLANETTREENODEDYNAMICUIKEY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_PLANETTREENODEDYNAMICUIKEY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_PLANETTREENODEDYNAMICUIKEY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::UInt32 GetParam()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_PLANETTREENODEDYNAMICUIKEY_GETPARAM_OFFSET))(this);
		}
	};
}
