#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_ENTITIES_COLLIDEREXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xA2A33D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ColliderException_TypeDefinitionIndex = 24414;

	class ColliderException : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_COLLIDEREXCEPTION__CTOR_OFFSET))(this);
		}
	};
}
