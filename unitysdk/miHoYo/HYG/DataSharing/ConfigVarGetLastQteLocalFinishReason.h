#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTQTELOCALFINISHREASON_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB4FACE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTQTELOCALFINISHREASON_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB4FAC10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTQTELOCALFINISHREASON__CTOR_OFFSET UNITYSDK_OFFSET(0xB4FACD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTQTELOCALFINISHREASON___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB4FAD80)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetLastQteLocalFinishReason_TypeDefinitionIndex = 7702;

	class ConfigVarGetLastQteLocalFinishReason : public ::miHoYo::HYG::DataSharing::ConfigVarInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTQTELOCALFINISHREASON__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTQTELOCALFINISHREASON_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTQTELOCALFINISHREASON_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTQTELOCALFINISHREASON___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
