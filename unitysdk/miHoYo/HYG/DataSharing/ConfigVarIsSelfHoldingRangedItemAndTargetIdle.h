#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISSELFHOLDINGRANGEDITEMANDTARGETIDLE_ISINHOLDITEMRANGE_OFFSET UNITYSDK_OFFSET(0xA28FC10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSELFHOLDINGRANGEDITEMANDTARGETIDLE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA28FA20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSELFHOLDINGRANGEDITEMANDTARGETIDLE__CTOR_OFFSET UNITYSDK_OFFSET(0xA28FA10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsSelfHoldingRangedItemAndTargetIdle_TypeDefinitionIndex = 24380;

	class ConfigVarIsSelfHoldingRangedItemAndTargetIdle : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		// static const ::System::UInt32 HoldItemConfigIdMin = 0x27100; // 0x0
		// static const ::System::UInt32 HoldItemConfigIdMax = 0x27104; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSELFHOLDINGRANGEDITEMANDTARGETIDLE__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSELFHOLDINGRANGEDITEMANDTARGETIDLE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::System::Boolean IsInHoldItemRange(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSELFHOLDINGRANGEDITEMANDTARGETIDLE_ISINHOLDITEMRANGE_OFFSET))(A798D77589A1327C);
		}
	};
}
