#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDURATIONSINCETIMESTAMP_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD339B80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDURATIONSINCETIMESTAMP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD339A60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDURATIONSINCETIMESTAMP_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD339CB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDURATIONSINCETIMESTAMP__CTOR_OFFSET UNITYSDK_OFFSET(0xD339E80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDURATIONSINCETIMESTAMP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD339CA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDURATIONSINCETIMESTAMP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD339A50)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetDurationSinceTimestamp_TypeDefinitionIndex = 18127;

	class ConfigVarGetDurationSinceTimestamp : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _timestamp; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDURATIONSINCETIMESTAMP__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDURATIONSINCETIMESTAMP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDURATIONSINCETIMESTAMP_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDURATIONSINCETIMESTAMP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDURATIONSINCETIMESTAMP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDURATIONSINCETIMESTAMP_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
