#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BIEALELKABP.h"

class IDABFNEIOHH;

#define FFBFHFAFAIO_CDCHGPAMMEO_FDPEPKKKCKA_OFFSET UNITYSDK_OFFSET(0x177529A0)
#define FFBFHFAFAIO_CDCHGPAMMEO__CTOR_OFFSET UNITYSDK_OFFSET(0x17752990)

inline static constexpr unsigned int FFBFHFAFAIO_CDCHGPAMMEO_TypeDefinitionIndex = 40908;

class FFBFHFAFAIO_CDCHGPAMMEO : public ::System::Object
{
public:
	::IDABFNEIOHH* EOJCNIPLAID; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFBFHFAFAIO_CDCHGPAMMEO__CTOR_OFFSET))(this);
	}

	::System::Void FDPEPKKKCKA(::BIEALELKABP ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::BIEALELKABP))((::PBYTE)hIl2Cpp + FFBFHFAFAIO_CDCHGPAMMEO_FDPEPKKKCKA_OFFSET))(this, ONFHHJELJBN);
	}
};
