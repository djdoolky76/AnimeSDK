#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/PerceptiontTargetType.h"

#define F323A169F2268F43_EA75E62A020EC363_OFFSET UNITYSDK_OFFSET(0xC6ADF30)

inline static constexpr unsigned int F323A169F2268F43_TypeDefinitionIndex = 13769;

class F323A169F2268F43 : public ::System::Object
{
public:
	static ::miHoYo::HYG::AI::PerceptiontTargetType EA75E62A020EC363(::System::UInt64 E436AE464A35D3CF, ::System::UInt64 A0A0237E5C257FCA)
	{
		return ((::miHoYo::HYG::AI::PerceptiontTargetType(*)(::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + F323A169F2268F43_EA75E62A020EC363_OFFSET))(E436AE464A35D3CF, A0A0237E5C257FCA);
	}
};
