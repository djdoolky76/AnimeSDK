#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAModifier.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAnimationRootMotionCurveType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define E9AB1DF487314D02_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xA802510)
#define E9AB1DF487314D02_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xA802500)
#define E9AB1DF487314D02__CTOR_OFFSET UNITYSDK_OFFSET(0xA8024F0)

inline static constexpr unsigned int E9AB1DF487314D02_TypeDefinitionIndex = 3051;

class E9AB1DF487314D02 : public ::miHoYo::HYG::DOAnimation::DOAModifier
{
public:
	::miHoYo::HYG::DOAnimation::DOAnimationRootMotionCurveType F001312809ED3B48; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9AB1DF487314D02__CTOR_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + E9AB1DF487314D02_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + E9AB1DF487314D02_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
