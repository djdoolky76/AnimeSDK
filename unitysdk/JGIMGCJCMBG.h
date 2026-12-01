#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEFIDKOAIJB.h"
#include "unitysdk/MoleMole/EntityHandle.h"

#define JGIMGCJCMBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1786F8C0)

inline static constexpr unsigned int JGIMGCJCMBG_TypeDefinitionIndex = 80681;

class JGIMGCJCMBG : public ::DEFIDKOAIJB
{
public:
	::MoleMole::EntityHandle ADHHMPKIEHL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGIMGCJCMBG__CTOR_OFFSET))(this);
	}
};
