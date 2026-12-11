#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define AB600A8009824077_AC2E7E8C76171054_OFFSET UNITYSDK_OFFSET(0xC8D3840)
#define AB600A8009824077_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xC8D39C0)
#define AB600A8009824077_EA6BA80C06C50214_OFFSET UNITYSDK_OFFSET(0xC8D3850)
#define AB600A8009824077_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xC8D3A90)
#define AB600A8009824077__CTOR_OFFSET UNITYSDK_OFFSET(0xC8D3AA0)

inline static constexpr unsigned int AB600A8009824077_TypeDefinitionIndex = 14747;

class AB600A8009824077 : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
{
public:
	::System::UInt32 A8641AFB2F850245; // 0x20
	::System::UInt32 F91819856C862CCF; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB600A8009824077__CTOR_OFFSET))(this);
	}

	::System::UInt32 AC2E7E8C76171054()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AB600A8009824077_AC2E7E8C76171054_OFFSET))(this);
	}

	::System::Boolean EA6BA80C06C50214()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AB600A8009824077_EA6BA80C06C50214_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + AB600A8009824077_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + AB600A8009824077_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}
};
