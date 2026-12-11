#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETULONGVALUEININTMAP_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAF817C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETULONGVALUEININTMAP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF81650)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETULONGVALUEININTMAP_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAF819C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETULONGVALUEININTMAP__CTOR_OFFSET UNITYSDK_OFFSET(0xAF81640)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETULONGVALUEININTMAP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAF817B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETULONGVALUEININTMAP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF819B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTryGetULongValueInIntMap_TypeDefinitionIndex = 5657;

	class ConfigVarTryGetULongValueInIntMap : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _memoryKey; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _innerKey; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _configId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETULONGVALUEININTMAP__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETULONGVALUEININTMAP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETULONGVALUEININTMAP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETULONGVALUEININTMAP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETULONGVALUEININTMAP_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETULONGVALUEININTMAP_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
