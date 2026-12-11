#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTQTECORRECTINPUTCOUNT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD220CB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTQTECORRECTINPUTCOUNT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD220D50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTQTECORRECTINPUTCOUNT__CTOR_OFFSET UNITYSDK_OFFSET(0xD220C00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTQTECORRECTINPUTCOUNT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD220C10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetLastQteCorrectInputCount_TypeDefinitionIndex = 17683;

	class ConfigVarGetLastQteCorrectInputCount : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTQTECORRECTINPUTCOUNT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTQTECORRECTINPUTCOUNT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTQTECORRECTINPUTCOUNT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTQTECORRECTINPUTCOUNT_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
