#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_ENTITIES_ENTITYROOTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xA718430)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityRootInfo_TypeDefinitionIndex = 25860;

	class EntityRootInfo : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::UInt64 guid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYROOTINFO__CTOR_OFFSET))(this);
		}
	};
}
