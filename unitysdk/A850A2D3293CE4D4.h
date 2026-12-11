#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define A850A2D3293CE4D4_AC2E7E8C76171054_OFFSET UNITYSDK_OFFSET(0xD0B7930)
#define A850A2D3293CE4D4_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xD0B7BF0)
#define A850A2D3293CE4D4_EA6BA80C06C50214_OFFSET UNITYSDK_OFFSET(0xD0B7940)
#define A850A2D3293CE4D4_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xD0B7920)
#define A850A2D3293CE4D4__CTOR_OFFSET UNITYSDK_OFFSET(0xD0B7B60)

inline static constexpr unsigned int A850A2D3293CE4D4_TypeDefinitionIndex = 17194;

class A850A2D3293CE4D4 : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* B6965D4F761F2133; // 0x20
	::System::Collections::Generic::List_1<::System::UInt32>* BA65E9DDA1138EE4; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A850A2D3293CE4D4__CTOR_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A850A2D3293CE4D4_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::UInt32 AC2E7E8C76171054()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + A850A2D3293CE4D4_AC2E7E8C76171054_OFFSET))(this);
	}

	::System::Boolean EA6BA80C06C50214()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A850A2D3293CE4D4_EA6BA80C06C50214_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A850A2D3293CE4D4_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
