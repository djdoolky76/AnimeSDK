#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSTATIONTRANSPORTPOINTPOSITION_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD535590)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSTATIONTRANSPORTPOINTPOSITION_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD535640)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSTATIONTRANSPORTPOINTPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0xD535630)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSTATIONTRANSPORTPOINTPOSITION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD5354F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetStationTransportPointPosition_TypeDefinitionIndex = 18993;

	class ConfigVarGetStationTransportPointPosition : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSTATIONTRANSPORTPOINTPOSITION__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSTATIONTRANSPORTPOINTPOSITION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSTATIONTRANSPORTPOINTPOSITION_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSTATIONTRANSPORTPOINTPOSITION_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
