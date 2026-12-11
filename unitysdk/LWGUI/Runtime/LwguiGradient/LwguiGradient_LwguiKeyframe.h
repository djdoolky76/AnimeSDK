#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_LWGUIKEYFRAME__CTOR_OFFSET UNITYSDK_OFFSET(0x13CFF7A0)

namespace LWGUI::Runtime::LwguiGradient
{
	inline static constexpr unsigned int LwguiGradient_LwguiKeyframe_TypeDefinitionIndex = 61455;

	struct alignas(4) LwguiGradient_LwguiKeyframe
	{
		::System::Single time; // 0x10
		::System::Single value; // 0x14
		::System::Int32 index; // 0x18

		::System::Void _ctor(::System::Single E593720934ACDA9A, ::System::Single E195662459BB85EA, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_LWGUIKEYFRAME__CTOR_OFFSET))(this, E593720934ACDA9A, E195662459BB85EA, A49D34EC4D431153);
		}
	};
}
