#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GalaxyType.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISSELECTEDGALAXYTYPEEQUAL_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9E39E70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSELECTEDGALAXYTYPEEQUAL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9E39C80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSELECTEDGALAXYTYPEEQUAL_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9E39DA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSELECTEDGALAXYTYPEEQUAL__CTOR_OFFSET UNITYSDK_OFFSET(0x9E39E60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSELECTEDGALAXYTYPEEQUAL___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9E39F10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSELECTEDGALAXYTYPEEQUAL___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9E39E50)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsSelectedGalaxyTypeEqual_TypeDefinitionIndex = 23141;

	class ConfigVarIsSelectedGalaxyTypeEqual : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::Proto::GalaxyType _galaxyType; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSELECTEDGALAXYTYPEEQUAL__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSELECTEDGALAXYTYPEEQUAL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSELECTEDGALAXYTYPEEQUAL_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSELECTEDGALAXYTYPEEQUAL___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSELECTEDGALAXYTYPEEQUAL_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSELECTEDGALAXYTYPEEQUAL___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
