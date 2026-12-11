#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETULONGVALUEINUINTMAP_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCCDF8B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETULONGVALUEINUINTMAP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCCDF740)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETULONGVALUEINUINTMAP_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCCDFAC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETULONGVALUEINUINTMAP__CTOR_OFFSET UNITYSDK_OFFSET(0xCCDFAA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETULONGVALUEINUINTMAP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCCDF8A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETULONGVALUEINUINTMAP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCCDFAB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTryGetULongValueInUIntMap_TypeDefinitionIndex = 16016;

	class ConfigVarTryGetULongValueInUIntMap : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _innerKey; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _memoryKey; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _configId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETULONGVALUEINUINTMAP__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETULONGVALUEINUINTMAP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETULONGVALUEINUINTMAP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETULONGVALUEINUINTMAP_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETULONGVALUEINUINTMAP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETULONGVALUEINUINTMAP_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
