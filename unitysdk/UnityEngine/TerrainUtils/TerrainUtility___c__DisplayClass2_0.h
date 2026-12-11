#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_TERRAINUTILS_TERRAINUTILITY___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0x150E08E0)

namespace UnityEngine::TerrainUtils
{
	inline static constexpr unsigned int TerrainUtility___c__DisplayClass2_0_TypeDefinitionIndex = 61086;

	class TerrainUtility___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::System::Boolean onlyAutoConnectedTerrains; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINUTILS_TERRAINUTILITY___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}
	};
}
