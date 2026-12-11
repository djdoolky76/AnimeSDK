#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_ENTITIES_ENTITYBINDTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xC4F9930)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityBindTool_TypeDefinitionIndex = 1338;

	class EntityBindTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::UInt32 configId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYBINDTOOL__CTOR_OFFSET))(this);
		}
	};
}
