#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETBOOLVALUEINULONGMAP_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9F41C40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETBOOLVALUEINULONGMAP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F41AD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETBOOLVALUEINULONGMAP_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9F41E30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETBOOLVALUEINULONGMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x9F42210)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETBOOLVALUEINULONGMAP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9F41C30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETBOOLVALUEINULONGMAP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F41AC0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTryGetBoolValueInULongMap_TypeDefinitionIndex = 23452;

	class ConfigVarTryGetBoolValueInULongMap : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _innerKey; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _memoryKey; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _configId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETBOOLVALUEINULONGMAP__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETBOOLVALUEINULONGMAP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETBOOLVALUEINULONGMAP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETBOOLVALUEINULONGMAP_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETBOOLVALUEINULONGMAP_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETBOOLVALUEINULONGMAP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
