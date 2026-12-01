#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KABNOIBHMEN;

#define PJACCGOGNLE_DANIOOBJPEO_OFFSET UNITYSDK_OFFSET(0x1CF25400)
#define PJACCGOGNLE_MDCFKAJCJFO_OFFSET UNITYSDK_OFFSET(0x1CF252F0)
#define PJACCGOGNLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF252E0)

inline static constexpr unsigned int PJACCGOGNLE_TypeDefinitionIndex = 40897;

class PJACCGOGNLE : public ::System::Object
{
public:
	::KABNOIBHMEN* HBJOMBHDEDL; // 0x10
	::System::Boolean KKMCFICFIGL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJACCGOGNLE__CTOR_OFFSET))(this);
	}

	::System::Void MDCFKAJCJFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJACCGOGNLE_MDCFKAJCJFO_OFFSET))(this);
	}

	::System::Boolean DANIOOBJPEO(::System::Object* DFAEJKIBHIJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PJACCGOGNLE_DANIOOBJPEO_OFFSET))(this, DFAEJKIBHIJ);
	}
};
