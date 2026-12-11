#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCHECKINNPCCONFIGIDS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x89C9F30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCHECKINNPCCONFIGIDS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x89C9FE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCHECKINNPCCONFIGIDS__CTOR_OFFSET UNITYSDK_OFFSET(0x89C9FD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCHECKINNPCCONFIGIDS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x89C9E90)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetAllCheckinNpcConfigIds_TypeDefinitionIndex = 20068;

	class ConfigVarGetAllCheckinNpcConfigIds : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCHECKINNPCCONFIGIDS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCHECKINNPCCONFIGIDS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCHECKINNPCCONFIGIDS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCHECKINNPCCONFIGIDS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
