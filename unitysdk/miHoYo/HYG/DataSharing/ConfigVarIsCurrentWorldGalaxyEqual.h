#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GalaxyType.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTWORLDGALAXYEQUAL_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA26B4A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTWORLDGALAXYEQUAL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA26B540)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTWORLDGALAXYEQUAL_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA26B3E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTWORLDGALAXYEQUAL__CTOR_OFFSET UNITYSDK_OFFSET(0xA26B490)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTWORLDGALAXYEQUAL___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA26B660)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTWORLDGALAXYEQUAL___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA26B700)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsCurrentWorldGalaxyEqual_TypeDefinitionIndex = 24327;

	class ConfigVarIsCurrentWorldGalaxyEqual : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::Proto::GalaxyType _galaxyType; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTWORLDGALAXYEQUAL__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTWORLDGALAXYEQUAL_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTWORLDGALAXYEQUAL_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTWORLDGALAXYEQUAL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTWORLDGALAXYEQUAL___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTWORLDGALAXYEQUAL___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
