#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_CONFIGVARNPCDIARYTOPITEMFIRSTTIME_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC1F4E90)
#define MIHOYO_HYG_CONFIGVARNPCDIARYTOPITEMFIRSTTIME__CTOR_OFFSET UNITYSDK_OFFSET(0xC1F4F70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConfigVarNpcDiaryTopItemFirstTime_TypeDefinitionIndex = 11932;

	class ConfigVarNpcDiaryTopItemFirstTime : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARNPCDIARYTOPITEMFIRSTTIME__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARNPCDIARYTOPITEMFIRSTTIME_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
