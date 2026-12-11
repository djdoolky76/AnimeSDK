#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTCROPENTITYGUID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA73EBB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTCROPENTITYGUID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA73EB00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTCROPENTITYGUID__CTOR_OFFSET UNITYSDK_OFFSET(0xA73EAF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTCROPENTITYGUID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA73EC50)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNpcSendGiftCropEntityGuid_TypeDefinitionIndex = 2828;

	class ConfigVarGetNpcSendGiftCropEntityGuid : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTCROPENTITYGUID__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTCROPENTITYGUID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTCROPENTITYGUID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTCROPENTITYGUID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
