#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Terrain; }

#define UNITYENGINE_TERRAINUTILS_TERRAINUTILITY___C__DISPLAYCLASS2_1__COLLECTTERRAINS_B__0_OFFSET UNITYSDK_OFFSET(0x150E0BE0)
#define UNITYENGINE_TERRAINUTILS_TERRAINUTILITY___C__DISPLAYCLASS2_1__CTOR_OFFSET UNITYSDK_OFFSET(0x150E08F0)

namespace UnityEngine::TerrainUtils
{
	inline static constexpr unsigned int TerrainUtility___c__DisplayClass2_1_TypeDefinitionIndex = 61087;

	class TerrainUtility___c__DisplayClass2_1 : public ::System::Object
	{
	public:
		::UnityEngine::Terrain* t; // 0x10
		::System::Object* CS___8__locals1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINUTILS_TERRAINUTILITY___C__DISPLAYCLASS2_1__CTOR_OFFSET))(this);
		}

		::System::Boolean _CollectTerrains_b__0(::UnityEngine::Terrain* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Terrain*))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINUTILS_TERRAINUTILITY___C__DISPLAYCLASS2_1__COLLECTTERRAINS_B__0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
