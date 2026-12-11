#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDIYCARDREQUESTITEMID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCF0B8D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDIYCARDREQUESTITEMID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCF0B970)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDIYCARDREQUESTITEMID__CTOR_OFFSET UNITYSDK_OFFSET(0xCF0BA20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDIYCARDREQUESTITEMID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCF0B830)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetDIYCardRequestItemId_TypeDefinitionIndex = 16779;

	class ConfigVarGetDIYCardRequestItemId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDIYCARDREQUESTITEMID__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDIYCARDREQUESTITEMID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDIYCARDREQUESTITEMID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDIYCARDREQUESTITEMID_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
