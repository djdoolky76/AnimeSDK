#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class DKDEPLEBEDP;

#define FIGCFKJLDCI_CIMBNHDKPHE_PPMKMONFIHB_OFFSET UNITYSDK_OFFSET(0x167292C0)
#define FIGCFKJLDCI_CIMBNHDKPHE__CTOR_OFFSET UNITYSDK_OFFSET(0x167292B0)

inline static constexpr unsigned int FIGCFKJLDCI_CIMBNHDKPHE_TypeDefinitionIndex = 43982;

class FIGCFKJLDCI_CIMBNHDKPHE : public ::System::Object
{
public:
	::DKDEPLEBEDP* MJBGFEIAHBP; // 0x10
	::MoleMole::EntityHandle FJMKJNLDGLJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGCFKJLDCI_CIMBNHDKPHE__CTOR_OFFSET))(this);
	}

	::System::Void PPMKMONFIHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGCFKJLDCI_CIMBNHDKPHE_PPMKMONFIHB_OFFSET))(this);
	}
};
