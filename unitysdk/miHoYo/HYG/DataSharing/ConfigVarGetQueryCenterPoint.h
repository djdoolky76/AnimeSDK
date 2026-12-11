#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYCENTERPOINT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBB845A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYCENTERPOINT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBB844C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYCENTERPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xBB846E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYCENTERPOINT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBB84640)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetQueryCenterPoint_TypeDefinitionIndex = 10103;

	class ConfigVarGetQueryCenterPoint : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYCENTERPOINT__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYCENTERPOINT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYCENTERPOINT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYCENTERPOINT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
