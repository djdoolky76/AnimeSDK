#pragma once
#include "unitysdk/unitysdk.h"

#define FLUFFYUNDERWARE_CURVY_CONTROLLERS_CURVYSPLINEMOVEEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x215D7B80)

namespace FluffyUnderware::Curvy::Controllers
{
	inline static constexpr unsigned int CurvySplineMoveEvent_TypeDefinitionIndex = 38613;

	class CurvySplineMoveEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_CURVY_CONTROLLERS_CURVYSPLINEMOVEEVENT__CTOR_OFFSET))(this);
		}
	};
}
