#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPERSISTWALK_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAA6EAA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPERSISTWALK_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAA6EBE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPERSISTWALK__CTOR_OFFSET UNITYSDK_OFFSET(0xAA6ECA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPERSISTWALK___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAA6EB40)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckPersistWalk_TypeDefinitionIndex = 3916;

	class ConfigVarCheckPersistWalk : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPERSISTWALK__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPERSISTWALK_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPERSISTWALK___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPERSISTWALK_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
