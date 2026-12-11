#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarContext.h"

#define MIHOYO_HYG_DATASHARING_SMALLTHEATERCONTEXT_COPYTO_OFFSET UNITYSDK_OFFSET(0xA1C5C60)
#define MIHOYO_HYG_DATASHARING_SMALLTHEATERCONTEXT_CREATEBLANK_OFFSET UNITYSDK_OFFSET(0xA1C5B90)
#define MIHOYO_HYG_DATASHARING_SMALLTHEATERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xA1C5B80)
#define MIHOYO_HYG_DATASHARING_SMALLTHEATERCONTEXT___IFIXBASEPROXY_COPYTO_OFFSET UNITYSDK_OFFSET(0xA1C5B70)
#define MIHOYO_HYG_DATASHARING_SMALLTHEATERCONTEXT___IFIXBASEPROXY_CREATEBLANK_OFFSET UNITYSDK_OFFSET(0xA1C5D80)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int SmallTheaterContext_TypeDefinitionIndex = 24120;

	class SmallTheaterContext : public ::miHoYo::HYG::DataSharing::ConfigVarContext
	{
	public:
		::System::UInt64 Actor0; // 0x40
		::System::UInt64 Actor1; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_SMALLTHEATERCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyTo(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_SMALLTHEATERCONTEXT___IFIXBASEPROXY_COPYTO_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::DataSharing::ConfigVarContext* CreateBlank()
		{
			return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_SMALLTHEATERCONTEXT_CREATEBLANK_OFFSET))(this);
		}

		::System::Void CopyTo(::miHoYo::HYG::DataSharing::ConfigVarContext* A096B8638B8E9B9C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_SMALLTHEATERCONTEXT_COPYTO_OFFSET))(this, A096B8638B8E9B9C);
		}

		::miHoYo::HYG::DataSharing::ConfigVarContext* __iFixBaseProxy_CreateBlank()
		{
			return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_SMALLTHEATERCONTEXT___IFIXBASEPROXY_CREATEBLANK_OFFSET))(this);
		}
	};
}
