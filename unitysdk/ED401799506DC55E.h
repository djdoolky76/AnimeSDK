#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameSceneData.h"

#define ED401799506DC55E__CTOR_OFFSET UNITYSDK_OFFSET(0x9C8A480)

inline static constexpr unsigned int ED401799506DC55E_TypeDefinitionIndex = 22691;

class ED401799506DC55E : public ::miHoYo::HYG::GameSceneData
{
public:
	::System::UInt64 A4246394B3496ED8; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED401799506DC55E__CTOR_OFFSET))(this);
	}
};
