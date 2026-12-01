#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FELMBOMOFOK_MCHLBAJAKIP_OFFSET UNITYSDK_OFFSET(0x20BC8100)

inline static constexpr unsigned int FELMBOMOFOK_TypeDefinitionIndex = 18793;

class FELMBOMOFOK : public ::System::Object
{
public:
	::System::Int32 _PEKONBDDDEB_k__BackingField; // 0x10

	::System::Int32 MCHLBAJAKIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FELMBOMOFOK_MCHLBAJAKIP_OFFSET))(this);
	}
};
