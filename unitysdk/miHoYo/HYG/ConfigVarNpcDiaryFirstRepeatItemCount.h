#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_CONFIGVARNPCDIARYFIRSTREPEATITEMCOUNT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD3266C0)
#define MIHOYO_HYG_CONFIGVARNPCDIARYFIRSTREPEATITEMCOUNT__CTOR_OFFSET UNITYSDK_OFFSET(0xD3267A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConfigVarNpcDiaryFirstRepeatItemCount_TypeDefinitionIndex = 18088;

	class ConfigVarNpcDiaryFirstRepeatItemCount : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARNPCDIARYFIRSTREPEATITEMCOUNT__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARNPCDIARYFIRSTREPEATITEMCOUNT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
