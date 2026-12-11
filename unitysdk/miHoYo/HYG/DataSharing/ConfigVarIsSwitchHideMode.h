#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/EmergencySwitchType.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISSWITCHHIDEMODE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA9BCA50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSWITCHHIDEMODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9BCAF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSWITCHHIDEMODE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA9BCC20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSWITCHHIDEMODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA9BCCD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSWITCHHIDEMODE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA9BC9B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSWITCHHIDEMODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9BCC10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsSwitchHideMode_TypeDefinitionIndex = 438;

	class ConfigVarIsSwitchHideMode : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::Proto::EmergencySwitchType _switchType; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSWITCHHIDEMODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSWITCHHIDEMODE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSWITCHHIDEMODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSWITCHHIDEMODE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSWITCHHIDEMODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSWITCHHIDEMODE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
