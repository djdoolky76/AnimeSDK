#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/TrackingDesType.h"

#define TRACKINGNODEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x8238300)

inline static constexpr unsigned int TrackingNodeBase_TypeDefinitionIndex = 28400;

class TrackingNodeBase : public ::System::Object
{
public:
	::miHoYo::HYG::TrackingDesType trackingDesType; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKINGNODEBASE__CTOR_OFFSET))(this);
	}
};
