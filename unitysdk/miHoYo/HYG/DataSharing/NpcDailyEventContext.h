#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarContext.h"

namespace miHoYo::HYG::AI { class NpcAffairStepClientData; }

#define MIHOYO_HYG_DATASHARING_NPCDAILYEVENTCONTEXT_COPYTO_OFFSET UNITYSDK_OFFSET(0x8C8F3F0)
#define MIHOYO_HYG_DATASHARING_NPCDAILYEVENTCONTEXT_CREATEBLANK_OFFSET UNITYSDK_OFFSET(0x8C8F310)
#define MIHOYO_HYG_DATASHARING_NPCDAILYEVENTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x8C8F2F0)
#define MIHOYO_HYG_DATASHARING_NPCDAILYEVENTCONTEXT___IFIXBASEPROXY_COPYTO_OFFSET UNITYSDK_OFFSET(0x8C8F3E0)
#define MIHOYO_HYG_DATASHARING_NPCDAILYEVENTCONTEXT___IFIXBASEPROXY_CREATEBLANK_OFFSET UNITYSDK_OFFSET(0x8C8F300)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int NpcDailyEventContext_TypeDefinitionIndex = 20850;

	class NpcDailyEventContext : public ::miHoYo::HYG::DataSharing::ConfigVarContext
	{
	public:
		::miHoYo::HYG::AI::NpcAffairStepClientData* stepData; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCDAILYEVENTCONTEXT__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::ConfigVarContext* __iFixBaseProxy_CreateBlank()
		{
			return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCDAILYEVENTCONTEXT___IFIXBASEPROXY_CREATEBLANK_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::ConfigVarContext* CreateBlank()
		{
			return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCDAILYEVENTCONTEXT_CREATEBLANK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyTo(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCDAILYEVENTCONTEXT___IFIXBASEPROXY_COPYTO_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CopyTo(::miHoYo::HYG::DataSharing::ConfigVarContext* A096B8638B8E9B9C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCDAILYEVENTCONTEXT_COPYTO_OFFSET))(this, A096B8638B8E9B9C);
		}
	};
}
