#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define E0966A4187D104CC_A4645986C52619C7_OFFSET UNITYSDK_OFFSET(0xAAB2910)
#define E0966A4187D104CC_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xAAB2930)
#define E0966A4187D104CC_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xAAB2840)
#define E0966A4187D104CC_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xAAB2920)
#define E0966A4187D104CC__CTOR_OFFSET UNITYSDK_OFFSET(0xAAB29F0)

inline static constexpr unsigned int E0966A4187D104CC_TypeDefinitionIndex = 4035;

class E0966A4187D104CC : public ::miHoYo::HYG::Performance::PTimelineClipBase
{
public:
	::System::UInt32 wEvent; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0966A4187D104CC__CTOR_OFFSET))(this);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0966A4187D104CC_B973BED23CE36160_OFFSET))(this);
	}

	::System::Void A4645986C52619C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0966A4187D104CC_A4645986C52619C7_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + E0966A4187D104CC_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + E0966A4187D104CC_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
