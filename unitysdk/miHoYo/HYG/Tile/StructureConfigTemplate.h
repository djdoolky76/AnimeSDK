#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace miHoYo::HYG::Tile { class StructureConfig; }

#define MIHOYO_HYG_TILE_STRUCTURECONFIGTEMPLATE__CTOR_OFFSET UNITYSDK_OFFSET(0x8A25400)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int StructureConfigTemplate_TypeDefinitionIndex = 20204;

	class StructureConfigTemplate : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::String* desc; // 0x18
		::miHoYo::HYG::Tile::StructureConfig* structureTemplate; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURECONFIGTEMPLATE__CTOR_OFFSET))(this);
		}
	};
}
