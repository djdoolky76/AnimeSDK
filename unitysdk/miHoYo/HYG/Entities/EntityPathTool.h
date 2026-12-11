#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_ENTITIES_ENTITYPATHTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xC4EFBE0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityPathTool_TypeDefinitionIndex = 1327;

	class EntityPathTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYPATHTOOL__CTOR_OFFSET))(this);
		}
	};
}
