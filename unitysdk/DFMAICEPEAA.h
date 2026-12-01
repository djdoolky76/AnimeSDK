#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ExitPerform/ExitPerformEvent.h"

namespace System { class String; }

#define DFMAICEPEAA__CTOR_OFFSET UNITYSDK_OFFSET(0x15BA7FA0)

inline static constexpr unsigned int DFMAICEPEAA_TypeDefinitionIndex = 40249;

class DFMAICEPEAA : public ::MoleMole::ExitPerform::ExitPerformEvent
{
public:
	::System::String* FLCBKFJFCKN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMAICEPEAA__CTOR_OFFSET))(this);
	}
};
