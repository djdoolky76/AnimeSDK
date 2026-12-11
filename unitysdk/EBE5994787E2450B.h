#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tutorial { class TutorialIdSelector; }

#define EBE5994787E2450B_AC2E7E8C76171054_OFFSET UNITYSDK_OFFSET(0xAC612C0)
#define EBE5994787E2450B_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xAC60F60)
#define EBE5994787E2450B_EA6BA80C06C50214_OFFSET UNITYSDK_OFFSET(0xAC61060)
#define EBE5994787E2450B_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xAC613A0)
#define EBE5994787E2450B__CTOR_OFFSET UNITYSDK_OFFSET(0xAC612D0)

inline static constexpr unsigned int EBE5994787E2450B_TypeDefinitionIndex = 4685;

class EBE5994787E2450B : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialIdSelector*>* F2ADE7643E8DDD46; // 0x20
	::System::Collections::Generic::List_1<::System::UInt32>* BA65E9DDA1138EE4; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBE5994787E2450B__CTOR_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + EBE5994787E2450B_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Boolean EA6BA80C06C50214()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBE5994787E2450B_EA6BA80C06C50214_OFFSET))(this);
	}

	::System::UInt32 AC2E7E8C76171054()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBE5994787E2450B_AC2E7E8C76171054_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + EBE5994787E2450B_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}
};
