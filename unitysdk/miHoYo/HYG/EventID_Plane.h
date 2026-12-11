#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_EVENTID_PLANE__CTOR_OFFSET UNITYSDK_OFFSET(0xC41CCD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventID_Plane_TypeDefinitionIndex = 12858;

	class EventID_Plane : public ::System::Object
	{
	public:
		// static const ::System::Int32 BeforePlaneDataUpdate = 0x2328; // 0x0
		// static const ::System::Int32 AfterPlaneDataUpdate = 0x2329; // 0x0
		// static const ::System::Int32 BeforePlaneTransformUpdate = 0x232A; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTID_PLANE__CTOR_OFFSET))(this);
		}
	};
}
