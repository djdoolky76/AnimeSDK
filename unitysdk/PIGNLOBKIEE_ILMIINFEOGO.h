#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

#define PIGNLOBKIEE_ILMIINFEOGO_OGFGLPCMKKM_OFFSET UNITYSDK_OFFSET(0x1CADF270)
#define PIGNLOBKIEE_ILMIINFEOGO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CADF260)

inline static constexpr unsigned int PIGNLOBKIEE_ILMIINFEOGO_TypeDefinitionIndex = 48304;

class PIGNLOBKIEE_ILMIINFEOGO : public ::System::Object
{
public:
	::MoleMole::EntityHandle GLOKBHBFPLB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_ILMIINFEOGO__CTOR_OFFSET))(this);
	}

	::System::Boolean OGFGLPCMKKM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_ILMIINFEOGO_OGFGLPCMKKM_OFFSET))(this);
	}
};
