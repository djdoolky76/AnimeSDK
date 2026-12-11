#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/Config/GraphDynamicUIKeyBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_CONFIG_TOOLTABLEDYNAMICINDEXUIKEY_GETPARAM_OFFSET UNITYSDK_OFFSET(0xB4EB100)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TOOLTABLEDYNAMICINDEXUIKEY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB4EB1C0)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TOOLTABLEDYNAMICINDEXUIKEY__CTOR_OFFSET UNITYSDK_OFFSET(0xB4EB1B0)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TOOLTABLEDYNAMICINDEXUIKEY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB4EB1A0)

namespace miHoYo::HYG::Tutorial::Config
{
	inline static constexpr unsigned int ToolTableDynamicIndexUIKey_TypeDefinitionIndex = 7660;

	class ToolTableDynamicIndexUIKey : public ::miHoYo::HYG::Tutorial::Config::GraphDynamicUIKeyBase
	{
	public:
		::System::UInt32 param; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TOOLTABLEDYNAMICINDEXUIKEY__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetParam()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TOOLTABLEDYNAMICINDEXUIKEY_GETPARAM_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TOOLTABLEDYNAMICINDEXUIKEY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TOOLTABLEDYNAMICINDEXUIKEY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
