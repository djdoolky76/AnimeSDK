#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARMESSAGEBOARDHASUNREADMESSAGE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAC33AA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMESSAGEBOARDHASUNREADMESSAGE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAC339E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMESSAGEBOARDHASUNREADMESSAGE__CTOR_OFFSET UNITYSDK_OFFSET(0xAC33B40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMESSAGEBOARDHASUNREADMESSAGE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAC33B50)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarMessageBoardHasUnreadMessage_TypeDefinitionIndex = 4580;

	class ConfigVarMessageBoardHasUnreadMessage : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMESSAGEBOARDHASUNREADMESSAGE__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMESSAGEBOARDHASUNREADMESSAGE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMESSAGEBOARDHASUNREADMESSAGE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMESSAGEBOARDHASUNREADMESSAGE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
