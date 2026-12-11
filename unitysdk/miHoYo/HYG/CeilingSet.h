#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace miHoYo::HYG::Tile { class CeilingConfigTemplate; }

#define MIHOYO_HYG_CEILINGSET__CTOR_OFFSET UNITYSDK_OFFSET(0xA823AF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CeilingSet_TypeDefinitionIndex = 3131;

	class CeilingSet : public ::UnityEngine::ScriptableObject
	{
	public:
		::miHoYo::HYG::Tile::CeilingConfigTemplate* configTemplate; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CEILINGSET__CTOR_OFFSET))(this);
		}
	};
}
