#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define HHBJGEKJOAM_DGPKMELNMAI_COHIGLCBLPB_OFFSET UNITYSDK_OFFSET(0x1A3F7560)
#define HHBJGEKJOAM_DGPKMELNMAI__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3F7550)

inline static constexpr unsigned int HHBJGEKJOAM_DGPKMELNMAI_TypeDefinitionIndex = 57290;

class HHBJGEKJOAM_DGPKMELNMAI : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBJGEKJOAM_DGPKMELNMAI__CTOR_OFFSET))(this);
	}

	::System::Void COHIGLCBLPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBJGEKJOAM_DGPKMELNMAI_COHIGLCBLPB_OFFSET))(this);
	}
};
