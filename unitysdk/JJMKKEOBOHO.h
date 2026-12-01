#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

#define JJMKKEOBOHO_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0xFED2910)
#define JJMKKEOBOHO_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0xFED2AA0)
#define JJMKKEOBOHO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xFED2740)
#define JJMKKEOBOHO__CTOR_OFFSET UNITYSDK_OFFSET(0xFED2A60)

inline static constexpr unsigned int JJMKKEOBOHO_TypeDefinitionIndex = 50433;

class JJMKKEOBOHO : public ::PPIELFNCOMP
{
public:
	::System::Int32 JKGCPMAFEPM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJMKKEOBOHO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJMKKEOBOHO_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJMKKEOBOHO_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJMKKEOBOHO_IPCIDKJCGND_OFFSET))(this);
	}
};
