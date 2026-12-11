#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPERSISTRUN_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB497640)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPERSISTRUN_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB4976E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPERSISTRUN__CTOR_OFFSET UNITYSDK_OFFSET(0xB4977A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPERSISTRUN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB4975A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckPersistRun_TypeDefinitionIndex = 7548;

	class ConfigVarCheckPersistRun : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPERSISTRUN__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPERSISTRUN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPERSISTRUN_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPERSISTRUN_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
