#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LWGUI_RUNTIME_HYG_RUNTIMEHELPER_SETSTENCILBITENABLED_RESPONSIVEAA_OFFSET UNITYSDK_OFFSET(0x13D06B70)

namespace LWGUI::Runtime
{
	inline static constexpr unsigned int HYG_RuntimeHelper_TypeDefinitionIndex = 61775;

	class HYG_RuntimeHelper : public ::System::Object
	{
	public:
		static ::System::Int32 SetStencilBitEnabled_ResponsiveAA(::System::Int32 F4C86D3C55A62D8A, ::System::Boolean A22745965382A559)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_HYG_RUNTIMEHELPER_SETSTENCILBITENABLED_RESPONSIVEAA_OFFSET))(F4C86D3C55A62D8A, A22745965382A559);
		}
	};
}
