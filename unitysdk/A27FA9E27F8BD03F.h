#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Input/CamValFrom.h"

namespace System { class String; }

#define A27FA9E27F8BD03F_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xD06E420)
#define A27FA9E27F8BD03F_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xD06E560)

inline static constexpr unsigned int A27FA9E27F8BD03F_TypeDefinitionIndex = 1810;

struct alignas(4) A27FA9E27F8BD03F
{
	::UnityEngine::Vector2 EB7305D6E36EE51D; // 0x10
	::miHoYo::HYG::Input::CamValFrom FF234AD3F764F6AB; // 0x18

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A27FA9E27F8BD03F_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A27FA9E27F8BD03F_F50FA0F78711FA2F_OFFSET))(this);
	}
};
