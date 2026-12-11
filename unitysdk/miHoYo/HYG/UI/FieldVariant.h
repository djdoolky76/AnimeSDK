#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/UI/FieldType.h"

namespace System { class String; }

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int FieldVariant_TypeDefinitionIndex = 23438;

	struct alignas(8) FieldVariant
	{
		::miHoYo::HYG::UI::FieldType fieldType; // 0x10
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::Single>* fieldValues; // 0x18
		::Il2CppArray<::System::String*>* strValues; // 0x20
	};
}
