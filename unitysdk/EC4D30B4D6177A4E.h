#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/PlayerActionType.h"

#define EC4D30B4D6177A4E__CTOR_OFFSET UNITYSDK_OFFSET(0xD53DE40)

inline static constexpr unsigned int EC4D30B4D6177A4E_TypeDefinitionIndex = 19031;

class EC4D30B4D6177A4E : public ::System::Object
{
public:
	::miHoYo::HYG::PlayerActionType F74E138071176FEB; // 0x10
	::System::UInt32 F1E02335C6120B6A; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC4D30B4D6177A4E__CTOR_OFFSET))(this);
	}
};
