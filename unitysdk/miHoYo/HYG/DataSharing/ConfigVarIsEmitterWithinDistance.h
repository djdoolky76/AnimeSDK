#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISEMITTERWITHINDISTANCE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB0B6E60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISEMITTERWITHINDISTANCE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB0B6F00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISEMITTERWITHINDISTANCE__CTOR_OFFSET UNITYSDK_OFFSET(0xB0B6FB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISEMITTERWITHINDISTANCE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB0B6FC0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsEmitterWithinDistance_TypeDefinitionIndex = 6196;

	class ConfigVarIsEmitterWithinDistance : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISEMITTERWITHINDISTANCE__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISEMITTERWITHINDISTANCE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISEMITTERWITHINDISTANCE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISEMITTERWITHINDISTANCE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
