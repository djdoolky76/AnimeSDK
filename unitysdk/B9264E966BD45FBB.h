#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"

#define B9264E966BD45FBB_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xA88BB30)
#define B9264E966BD45FBB__CTOR_OFFSET UNITYSDK_OFFSET(0xA88BBD0)

inline static constexpr unsigned int B9264E966BD45FBB_TypeDefinitionIndex = 3373;

class B9264E966BD45FBB : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	::System::Single AEAEA10E9C8A35CD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9264E966BD45FBB__CTOR_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9264E966BD45FBB_BCDFC59ACF570A8C_OFFSET))(this);
	}
};
