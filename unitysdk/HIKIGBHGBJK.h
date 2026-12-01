#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

#define HIKIGBHGBJK_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x178C95F0)
#define HIKIGBHGBJK_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x178C97C0)
#define HIKIGBHGBJK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x178C93D0)
#define HIKIGBHGBJK__CTOR_OFFSET UNITYSDK_OFFSET(0x178C9780)

inline static constexpr unsigned int HIKIGBHGBJK_TypeDefinitionIndex = 46705;

class HIKIGBHGBJK : public ::PPIELFNCOMP
{
public:
	::System::Int32 PNLJGMKFOAF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKIGBHGBJK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKIGBHGBJK_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKIGBHGBJK_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKIGBHGBJK_IPCIDKJCGND_OFFSET))(this);
	}
};
