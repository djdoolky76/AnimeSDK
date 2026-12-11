#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MIHOYO_HYG_INPUT_ACTIONSLOTDEFINITION__CTOR_OFFSET UNITYSDK_OFFSET(0xA167770)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int ActionSlotDefinition_TypeDefinitionIndex = 23973;

	struct alignas(8) ActionSlotDefinition
	{
		::System::Int32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* name; // 0x18
		::System::String* description; // 0x20

		::System::Void _ctor(::System::Int32 F91819856C862CCF, ::System::String* E72BDBB74FF9E4A2, ::System::String* BE1ED5776B06FE5C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_ACTIONSLOTDEFINITION__CTOR_OFFSET))(this, F91819856C862CCF, E72BDBB74FF9E4A2, BE1ED5776B06FE5C);
		}
	};
}
