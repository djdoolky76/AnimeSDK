#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarContext.h"

namespace miHoYo::HYG { class Blackboard; }

#define MIHOYO_HYG_CONFIGVARCONTEXTWITHBB_COPYTO_OFFSET UNITYSDK_OFFSET(0x9ACFEC0)
#define MIHOYO_HYG_CONFIGVARCONTEXTWITHBB_CREATEBLANK_OFFSET UNITYSDK_OFFSET(0x9ACFFC0)
#define MIHOYO_HYG_CONFIGVARCONTEXTWITHBB_GET_BOARD_OFFSET UNITYSDK_OFFSET(0x9ACFEB0)
#define MIHOYO_HYG_CONFIGVARCONTEXTWITHBB__CTOR_OFFSET UNITYSDK_OFFSET(0x9ACFEA0)
#define MIHOYO_HYG_CONFIGVARCONTEXTWITHBB___IFIXBASEPROXY_COPYTO_OFFSET UNITYSDK_OFFSET(0x9ACFFB0)
#define MIHOYO_HYG_CONFIGVARCONTEXTWITHBB___IFIXBASEPROXY_CREATEBLANK_OFFSET UNITYSDK_OFFSET(0x9ACFE90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConfigVarContextWithBb_TypeDefinitionIndex = 2314;

	class ConfigVarContextWithBb : public ::miHoYo::HYG::DataSharing::ConfigVarContext
	{
	public:
		::miHoYo::HYG::Blackboard* board; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARCONTEXTWITHBB__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::ConfigVarContext* __iFixBaseProxy_CreateBlank()
		{
			return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARCONTEXTWITHBB___IFIXBASEPROXY_CREATEBLANK_OFFSET))(this);
		}

		::miHoYo::HYG::Blackboard* get_Board()
		{
			return ((::miHoYo::HYG::Blackboard*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARCONTEXTWITHBB_GET_BOARD_OFFSET))(this);
		}

		::System::Void CopyTo(::miHoYo::HYG::DataSharing::ConfigVarContext* A096B8638B8E9B9C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARCONTEXTWITHBB_COPYTO_OFFSET))(this, A096B8638B8E9B9C);
		}

		::System::Void __iFixBaseProxy_CopyTo(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARCONTEXTWITHBB___IFIXBASEPROXY_COPYTO_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::DataSharing::ConfigVarContext* CreateBlank()
		{
			return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARCONTEXTWITHBB_CREATEBLANK_OFFSET))(this);
		}
	};
}
