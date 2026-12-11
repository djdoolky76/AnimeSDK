#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPERSISTSPRINT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC4A9990)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPERSISTSPRINT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC4A9A40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPERSISTSPRINT__CTOR_OFFSET UNITYSDK_OFFSET(0xC4A9A30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPERSISTSPRINT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC4A98F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckPersistSprint_TypeDefinitionIndex = 13069;

	class ConfigVarCheckPersistSprint : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPERSISTSPRINT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPERSISTSPRINT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPERSISTSPRINT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPERSISTSPRINT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
