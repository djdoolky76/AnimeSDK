#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

#define MPELAPKFNCM_IJIENEOMOHF_FFAEEMIANIA_OFFSET UNITYSDK_OFFSET(0x14F88690)
#define MPELAPKFNCM_IJIENEOMOHF__CTOR_OFFSET UNITYSDK_OFFSET(0x14F88680)

inline static constexpr unsigned int MPELAPKFNCM_IJIENEOMOHF_TypeDefinitionIndex = 95230;

class MPELAPKFNCM_IJIENEOMOHF : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle GFGBNGECLLE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPELAPKFNCM_IJIENEOMOHF__CTOR_OFFSET))(this);
	}

	::System::Boolean FFAEEMIANIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPELAPKFNCM_IJIENEOMOHF_FFAEEMIANIA_OFFSET))(this);
	}
};
