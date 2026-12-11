#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_TRACKINGNODEINFOBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xC9B84F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TrackingNodeInfoBase_TypeDefinitionIndex = 15134;

	class TrackingNodeInfoBase : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGNODEINFOBASE__CTOR_OFFSET))(this);
		}
	};
}
