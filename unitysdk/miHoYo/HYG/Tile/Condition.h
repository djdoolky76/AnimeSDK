#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define MIHOYO_HYG_TILE_CONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xCCB6420)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int Condition_TypeDefinitionIndex = 15957;

	class Condition : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CONDITION__CTOR_OFFSET))(this);
		}
	};
}
