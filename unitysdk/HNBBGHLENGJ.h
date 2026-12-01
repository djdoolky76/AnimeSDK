#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

namespace System { class String; }

#define HNBBGHLENGJ_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x188DAC10)
#define HNBBGHLENGJ_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x188DAEA0)
#define HNBBGHLENGJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x188DAA40)
#define HNBBGHLENGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x188DAE50)

inline static constexpr unsigned int HNBBGHLENGJ_TypeDefinitionIndex = 54333;

class HNBBGHLENGJ : public ::PPIELFNCOMP
{
public:
	::System::String* IBEIIAGMENL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNBBGHLENGJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNBBGHLENGJ_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNBBGHLENGJ_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNBBGHLENGJ_IPCIDKJCGND_OFFSET))(this);
	}
};
