#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Input/CamValFrom.h"

namespace System { class String; }

#define EF6BF2385026338A_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x88BB7F0)
#define EF6BF2385026338A_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0x88BB770)

inline static constexpr unsigned int EF6BF2385026338A_TypeDefinitionIndex = 19560;

struct alignas(4) EF6BF2385026338A
{
	::UnityEngine::Vector2 EB7305D6E36EE51D; // 0x10
	::miHoYo::HYG::Input::CamValFrom FF234AD3F764F6AB; // 0x18

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EF6BF2385026338A_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EF6BF2385026338A_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
