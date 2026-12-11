#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/Config/GraphDynamicUIKeyBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_CONFIG_STAREXPLORENPCITEMDYNAMICUIKEY_GETPARAM_OFFSET UNITYSDK_OFFSET(0xAC54EA0)
#define MIHOYO_HYG_TUTORIAL_CONFIG_STAREXPLORENPCITEMDYNAMICUIKEY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC54DC0)
#define MIHOYO_HYG_TUTORIAL_CONFIG_STAREXPLORENPCITEMDYNAMICUIKEY__CTOR_OFFSET UNITYSDK_OFFSET(0xAC54E90)
#define MIHOYO_HYG_TUTORIAL_CONFIG_STAREXPLORENPCITEMDYNAMICUIKEY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC54E80)

namespace miHoYo::HYG::Tutorial::Config
{
	inline static constexpr unsigned int StarExploreNpcItemDynamicUIKey_TypeDefinitionIndex = 4658;

	class StarExploreNpcItemDynamicUIKey : public ::miHoYo::HYG::Tutorial::Config::GraphDynamicUIKeyBase
	{
	public:
		::System::Int32 param; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_STAREXPLORENPCITEMDYNAMICUIKEY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_STAREXPLORENPCITEMDYNAMICUIKEY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_STAREXPLORENPCITEMDYNAMICUIKEY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetParam()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_STAREXPLORENPCITEMDYNAMICUIKEY_GETPARAM_OFFSET))(this);
		}
	};
}
