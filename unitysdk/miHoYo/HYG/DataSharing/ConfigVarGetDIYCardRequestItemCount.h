#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDIYCARDREQUESTITEMCOUNT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBBC8480)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDIYCARDREQUESTITEMCOUNT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBBC83D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDIYCARDREQUESTITEMCOUNT__CTOR_OFFSET UNITYSDK_OFFSET(0xBBC85C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDIYCARDREQUESTITEMCOUNT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBBC8520)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetDIYCardRequestItemCount_TypeDefinitionIndex = 10250;

	class ConfigVarGetDIYCardRequestItemCount : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDIYCARDREQUESTITEMCOUNT__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDIYCARDREQUESTITEMCOUNT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDIYCARDREQUESTITEMCOUNT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDIYCARDREQUESTITEMCOUNT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
