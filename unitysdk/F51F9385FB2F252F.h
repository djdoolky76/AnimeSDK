#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAModifier.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOANPCTailEarModType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define F51F9385FB2F252F_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0x8B1BCF0)
#define F51F9385FB2F252F_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0x8B1BCE0)
#define F51F9385FB2F252F__CTOR_OFFSET UNITYSDK_OFFSET(0x8B1BDF0)

inline static constexpr unsigned int F51F9385FB2F252F_TypeDefinitionIndex = 20525;

class F51F9385FB2F252F : public ::miHoYo::HYG::DOAnimation::DOAModifier
{
public:
	::miHoYo::HYG::DOAnimation::DOANPCTailEarModType B2105BD6824FCD68; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F51F9385FB2F252F__CTOR_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + F51F9385FB2F252F_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + F51F9385FB2F252F_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
