#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarEntity.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERPARKCARENTITY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8B8F5A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERPARKCARENTITY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8B8F640)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERPARKCARENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0x8B8F700)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERPARKCARENTITY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8B8F710)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetLocalPlayerParkCarEntity_TypeDefinitionIndex = 20674;

	class ConfigVarGetLocalPlayerParkCarEntity : public ::miHoYo::HYG::DataSharing::ConfigVarEntity
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERPARKCARENTITY__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERPARKCARENTITY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERPARKCARENTITY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERPARKCARENTITY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
