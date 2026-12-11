#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"

#define FCB94DDBF5252131_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xB1E0A70)
#define FCB94DDBF5252131__CTOR_OFFSET UNITYSDK_OFFSET(0xB1E0A50)

inline static constexpr unsigned int FCB94DDBF5252131_TypeDefinitionIndex = 6631;

class FCB94DDBF5252131 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	::System::Boolean F640D4A0E765E77E; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCB94DDBF5252131__CTOR_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCB94DDBF5252131_BCDFC59ACF570A8C_OFFSET))(this);
	}
};
