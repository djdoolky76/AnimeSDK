#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Terrain; }

#define UNITYENGINE_TERRAINUTILS_TERRAINMAP___C__DISPLAYCLASS3_0__CREATEFROMPLACEMENT_B__0_OFFSET UNITYSDK_OFFSET(0x150E23D0)
#define UNITYENGINE_TERRAINUTILS_TERRAINMAP___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0x150E23C0)

namespace UnityEngine::TerrainUtils
{
	inline static constexpr unsigned int TerrainMap___c__DisplayClass3_0_TypeDefinitionIndex = 61093;

	class TerrainMap___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::System::Int32 groupID; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINUTILS_TERRAINMAP___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _CreateFromPlacement_b__0(::UnityEngine::Terrain* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Terrain*))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINUTILS_TERRAINMAP___C__DISPLAYCLASS3_0__CREATEFROMPLACEMENT_B__0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
