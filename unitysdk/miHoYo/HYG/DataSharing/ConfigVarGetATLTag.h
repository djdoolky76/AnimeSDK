#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETATLTAG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x98A3640)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETATLTAG_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x98A3810)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETATLTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x98A3720)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETATLTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x98A3730)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetATLTag_TypeDefinitionIndex = 21990;

	class ConfigVarGetATLTag
	{
	public:
		::System::UInt32 atlTagId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETATLTAG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETATLTAG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETATLTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETATLTAG_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
