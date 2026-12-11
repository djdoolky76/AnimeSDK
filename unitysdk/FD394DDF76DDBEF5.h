#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define FD394DDF76DDBEF5_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xB02F550)
#define FD394DDF76DDBEF5_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xB02F610)
#define FD394DDF76DDBEF5_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xB02F6D0)
#define FD394DDF76DDBEF5__CTOR_OFFSET UNITYSDK_OFFSET(0xB02F6B0)

inline static constexpr unsigned int FD394DDF76DDBEF5_TypeDefinitionIndex = 5965;

class FD394DDF76DDBEF5 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	::System::Boolean B7E5E2D7EF9CEED2; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD394DDF76DDBEF5__CTOR_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + FD394DDF76DDBEF5_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD394DDF76DDBEF5_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + FD394DDF76DDBEF5_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}
};
