#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define MIHOYO_HYG_PLACEMENTRESOLVER__CTOR_OFFSET UNITYSDK_OFFSET(0xA9E36D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlacementResolver_TypeDefinitionIndex = 491;

	class PlacementResolver : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTRESOLVER__CTOR_OFFSET))(this);
		}
	};
}
