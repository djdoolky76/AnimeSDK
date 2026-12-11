#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarEntityArray.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETALLPLAYERENTITIES_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9EEBA10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETALLPLAYERENTITIES_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9EEB8F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETALLPLAYERENTITIES__CTOR_OFFSET UNITYSDK_OFFSET(0x9EEB8E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETALLPLAYERENTITIES___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9EEBAB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetAllPlayerEntities_TypeDefinitionIndex = 23335;

	class ConfigVarGetAllPlayerEntities : public ::miHoYo::HYG::DataSharing::ConfigVarEntityArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETALLPLAYERENTITIES__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETALLPLAYERENTITIES_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETALLPLAYERENTITIES_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETALLPLAYERENTITIES___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
