#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVEPLANETTREELUCAID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC5F0FA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVEPLANETTREELUCAID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC5F1050)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVEPLANETTREELUCAID__CTOR_OFFSET UNITYSDK_OFFSET(0xC5F1040)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVEPLANETTREELUCAID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC5F1170)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetActivePlanetTreeLucaId_TypeDefinitionIndex = 13447;

	class ConfigVarGetActivePlanetTreeLucaId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVEPLANETTREELUCAID__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVEPLANETTREELUCAID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVEPLANETTREELUCAID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVEPLANETTREELUCAID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
