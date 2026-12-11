#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDIFFSCENENPCLISTFORINCIDENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD734E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDIFFSCENENPCLISTFORINCIDENT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBD731F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDIFFSCENENPCLISTFORINCIDENT__CTOR_OFFSET UNITYSDK_OFFSET(0xBD731E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDIFFSCENENPCLISTFORINCIDENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD73600)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetDiffSceneNpcListForIncident_TypeDefinitionIndex = 10683;

	class ConfigVarGetDiffSceneNpcListForIncident : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* instanceGuid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDIFFSCENENPCLISTFORINCIDENT__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDIFFSCENENPCLISTFORINCIDENT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDIFFSCENENPCLISTFORINCIDENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDIFFSCENENPCLISTFORINCIDENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
