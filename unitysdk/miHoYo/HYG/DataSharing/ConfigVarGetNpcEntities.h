#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarEntityArray.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCENTITIES_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC80C5B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCENTITIES_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC80C660)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCENTITIES__CTOR_OFFSET UNITYSDK_OFFSET(0xC80C650)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCENTITIES___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC80C510)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNpcEntities_TypeDefinitionIndex = 14412;

	class ConfigVarGetNpcEntities : public ::miHoYo::HYG::DataSharing::ConfigVarEntityArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCENTITIES__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCENTITIES___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCENTITIES_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCENTITIES_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
