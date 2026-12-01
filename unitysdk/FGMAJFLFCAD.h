#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FGMAJFLFCAD__CTOR_OFFSET UNITYSDK_OFFSET(0x15CD18E0)

inline static constexpr unsigned int FGMAJFLFCAD_TypeDefinitionIndex = 82345;

class FGMAJFLFCAD : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGMAJFLFCAD__CTOR_OFFSET))(this);
	}
};
