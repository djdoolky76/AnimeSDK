#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

#define ONGJHJLKGOM_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x148C4A90)
#define ONGJHJLKGOM_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x148C4D60)
#define ONGJHJLKGOM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x148C47E0)
#define ONGJHJLKGOM__CTOR_OFFSET UNITYSDK_OFFSET(0x148C4D20)

inline static constexpr unsigned int ONGJHJLKGOM_TypeDefinitionIndex = 43463;

class ONGJHJLKGOM : public ::PPIELFNCOMP
{
public:
	::System::Int32 NLPGHCIAOCG; // 0x38
	::System::Int32 PPPDDBIBGMO; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONGJHJLKGOM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONGJHJLKGOM_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONGJHJLKGOM_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONGJHJLKGOM_IPCIDKJCGND_OFFSET))(this);
	}
};
