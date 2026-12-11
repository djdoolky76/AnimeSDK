#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTSCENEID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA5E8FE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTSCENEID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA5E9120)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTSCENEID__CTOR_OFFSET UNITYSDK_OFFSET(0xA5E8FD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTSCENEID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA5E9080)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetCurrentSceneId_TypeDefinitionIndex = 2747;

	class ConfigVarGetCurrentSceneId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTSCENEID__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTSCENEID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTSCENEID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTSCENEID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
