#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETHATDRAWITEMID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC09E6C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETHATDRAWITEMID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC09E770)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETHATDRAWITEMID__CTOR_OFFSET UNITYSDK_OFFSET(0xC09E760)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETHATDRAWITEMID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC09E820)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetHatDrawItemId_TypeDefinitionIndex = 11460;

	class ConfigVarGetHatDrawItemId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETHATDRAWITEMID__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETHATDRAWITEMID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETHATDRAWITEMID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETHATDRAWITEMID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
