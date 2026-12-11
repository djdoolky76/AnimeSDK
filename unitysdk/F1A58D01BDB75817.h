#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define F1A58D01BDB75817_AC2E7E8C76171054_OFFSET UNITYSDK_OFFSET(0xB719DC0)
#define F1A58D01BDB75817_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xB719B60)
#define F1A58D01BDB75817_EA6BA80C06C50214_OFFSET UNITYSDK_OFFSET(0xB719C60)
#define F1A58D01BDB75817_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xB719DB0)
#define F1A58D01BDB75817__CTOR_OFFSET UNITYSDK_OFFSET(0xB719DD0)

inline static constexpr unsigned int F1A58D01BDB75817_TypeDefinitionIndex = 8554;

class F1A58D01BDB75817 : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
{
public:
	::Proto::BackPackType E125C96FE6EC551C; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F1A58D01BDB75817__CTOR_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + F1A58D01BDB75817_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Boolean EA6BA80C06C50214()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F1A58D01BDB75817_EA6BA80C06C50214_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + F1A58D01BDB75817_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::UInt32 AC2E7E8C76171054()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + F1A58D01BDB75817_AC2E7E8C76171054_OFFSET))(this);
	}
};
