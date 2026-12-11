#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAModifier.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveUpdateRotationMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define E9BA284AE1191813_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xCE5CAC0)
#define E9BA284AE1191813_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xCE5CA20)
#define E9BA284AE1191813__CTOR_OFFSET UNITYSDK_OFFSET(0xCE5CA10)

inline static constexpr unsigned int E9BA284AE1191813_TypeDefinitionIndex = 16512;

class E9BA284AE1191813 : public ::miHoYo::HYG::DOAnimation::DOAModifier
{
public:
	::System::Single BE821AEA28752116; // 0x10
	::System::Single E45CE7A56D9DD493; // 0x14
	::miHoYo::HYG::Entities::MoveUpdateRotationMode E17E0CF7D89F2902; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9BA284AE1191813__CTOR_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + E9BA284AE1191813_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + E9BA284AE1191813_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
