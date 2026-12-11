#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine { class TerrainData; }
namespace UnityEngine { class Texture2D; }

#define MIHOYO_HYG_HEIGHTMAPTERRAINDATASET__CTOR_OFFSET UNITYSDK_OFFSET(0x9856770)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HeightMapTerrainDataSet_TypeDefinitionIndex = 21853;

	class HeightMapTerrainDataSet : public ::UnityEngine::ScriptableObject
	{
	public:
		::UnityEngine::Vector2 terrainSize; // 0x18
		::System::Single terrainStartHeight; // 0x20
		::System::Single terrainHeight; // 0x24
		::System::Int32 heightMapResolution; // 0x28
		::System::Int32 splatMapResolution; // 0x2C
		::UnityEngine::Texture2D* heightNormalMap; // 0x30
		::UnityEngine::Texture2D* splatMap; // 0x38
		::UnityEngine::Texture2D* minMaxHeightMap; // 0x40
		::UnityEngine::TerrainData* colliderTerrainData; // 0x48
		::System::Int32 colliderTerrainDataBakeVersion; // 0x50
		::System::Byte _padding0[0x4];
		::System::String* colliderTerrainDataSourceHash; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HEIGHTMAPTERRAINDATASET__CTOR_OFFSET))(this);
		}
	};
}
