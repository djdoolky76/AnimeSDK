#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCANUNLOCKNEXTSOUVENIRSLOT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB6E7DA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANUNLOCKNEXTSOUVENIRSLOT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB6E7E40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANUNLOCKNEXTSOUVENIRSLOT__CTOR_OFFSET UNITYSDK_OFFSET(0xB6E7F90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANUNLOCKNEXTSOUVENIRSLOT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB6E7EF0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCanUnlockNextSouvenirSlot_TypeDefinitionIndex = 8440;

	class ConfigVarCanUnlockNextSouvenirSlot : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANUNLOCKNEXTSOUVENIRSLOT__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANUNLOCKNEXTSOUVENIRSLOT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANUNLOCKNEXTSOUVENIRSLOT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANUNLOCKNEXTSOUVENIRSLOT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
