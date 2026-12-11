#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISFEASTPREPAREFURNITUREREADY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB291A10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISFEASTPREPAREFURNITUREREADY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB291950)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISFEASTPREPAREFURNITUREREADY__CTOR_OFFSET UNITYSDK_OFFSET(0xB291940)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISFEASTPREPAREFURNITUREREADY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB291AB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsFeastPrepareFurnitureReady_TypeDefinitionIndex = 6899;

	class ConfigVarIsFeastPrepareFurnitureReady : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISFEASTPREPAREFURNITUREREADY__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISFEASTPREPAREFURNITUREREADY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISFEASTPREPAREFURNITUREREADY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISFEASTPREPAREFURNITUREREADY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
