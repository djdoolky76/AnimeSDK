#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LWGUI_RUNTIME_RUNTIMEHELPER_ISBITENABLED_OFFSET UNITYSDK_OFFSET(0x13D05E90)
#define LWGUI_RUNTIME_RUNTIMEHELPER_SETBITENABLED_OFFSET UNITYSDK_OFFSET(0x13D05E80)

namespace LWGUI::Runtime
{
	inline static constexpr unsigned int RuntimeHelper_TypeDefinitionIndex = 61459;

	class RuntimeHelper : public ::System::Object
	{
	public:
		static ::System::Int32 SetBitEnabled(::System::Int32 F4C86D3C55A62D8A, ::System::Int32 B9B68312A21BC9E3, ::System::Boolean A22745965382A559)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_RUNTIMEHELPER_SETBITENABLED_OFFSET))(F4C86D3C55A62D8A, B9B68312A21BC9E3, A22745965382A559);
		}

		static ::System::Boolean IsBitEnabled(::System::Int32 F4C86D3C55A62D8A, ::System::Int32 B9B68312A21BC9E3)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_RUNTIMEHELPER_ISBITENABLED_OFFSET))(F4C86D3C55A62D8A, B9B68312A21BC9E3);
		}
	};
}
