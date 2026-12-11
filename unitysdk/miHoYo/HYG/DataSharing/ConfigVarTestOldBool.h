#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTESTOLDBOOL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F3D450)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTESTOLDBOOL_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9F3D610)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTESTOLDBOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x9F3D440)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTESTOLDBOOL___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F3D530)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTestOldBool_TypeDefinitionIndex = 23436;

	class ConfigVarTestOldBool
	{
	public:
		::System::Boolean _value; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTESTOLDBOOL__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTESTOLDBOOL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTESTOLDBOOL___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTESTOLDBOOL_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
