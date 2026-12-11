#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLANETTREELUCADATA_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC567390)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLANETTREELUCADATA_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC567470)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLANETTREELUCADATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC567430)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLANETTREELUCADATA___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC5672F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetPlanetTreeLucaData_TypeDefinitionIndex = 13195;

	class ConfigVarGetPlanetTreeLucaData
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLANETTREELUCADATA__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLANETTREELUCADATA___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLANETTREELUCADATA_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLANETTREELUCADATA_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
