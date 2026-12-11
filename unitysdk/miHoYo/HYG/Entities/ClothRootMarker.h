#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_ENTITIES_CLOTHROOTMARKER__CTOR_OFFSET UNITYSDK_OFFSET(0xB107480)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ClothRootMarker_TypeDefinitionIndex = 6364;

	class ClothRootMarker : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOTHROOTMARKER__CTOR_OFFSET))(this);
		}
	};
}
