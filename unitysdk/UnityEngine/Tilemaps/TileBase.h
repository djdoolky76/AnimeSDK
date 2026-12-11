#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Tilemaps/TileAnimationData.h"
#include "unitysdk/UnityEngine/Tilemaps/TileData.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine::Tilemaps { class ITilemap; }

#define UNITYENGINE_TILEMAPS_TILEBASE_GETTILEANIMATIONDATANOREF_OFFSET UNITYSDK_OFFSET(0x151365E0)
#define UNITYENGINE_TILEMAPS_TILEBASE_GETTILEANIMATIONDATAREF_OFFSET UNITYSDK_OFFSET(0x151367E0)
#define UNITYENGINE_TILEMAPS_TILEBASE_GETTILEANIMATIONDATA_OFFSET UNITYSDK_OFFSET(0x15136540)
#define UNITYENGINE_TILEMAPS_TILEBASE_GETTILEDATANOREF_OFFSET UNITYSDK_OFFSET(0x15136560)
#define UNITYENGINE_TILEMAPS_TILEBASE_GETTILEDATA_OFFSET UNITYSDK_OFFSET(0x15136550)
#define UNITYENGINE_TILEMAPS_TILEBASE_REFRESHTILE_OFFSET UNITYSDK_OFFSET(0x15136650)
#define UNITYENGINE_TILEMAPS_TILEBASE_STARTUPREF_OFFSET UNITYSDK_OFFSET(0x15136830)
#define UNITYENGINE_TILEMAPS_TILEBASE_STARTUP_OFFSET UNITYSDK_OFFSET(0x15136880)
#define UNITYENGINE_TILEMAPS_TILEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x151364E0)

namespace UnityEngine::Tilemaps
{
	inline static constexpr unsigned int TileBase_TypeDefinitionIndex = 61347;

	class TileBase : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEBASE__CTOR_OFFSET))(this);
		}

		::System::Boolean GetTileAnimationData(::UnityEngine::Vector3Int E9B0D312D0999C8E, ::UnityEngine::Tilemaps::ITilemap* E15CB708D6414ABC, ::UnityEngine::Tilemaps::TileAnimationData& A7A2F30F7F89CAAC)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3Int, ::UnityEngine::Tilemaps::ITilemap*, ::UnityEngine::Tilemaps::TileAnimationData&))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEBASE_GETTILEANIMATIONDATA_OFFSET))(this, E9B0D312D0999C8E, E15CB708D6414ABC, A7A2F30F7F89CAAC);
		}

		::System::Void GetTileData(::UnityEngine::Vector3Int E9B0D312D0999C8E, ::UnityEngine::Tilemaps::ITilemap* E15CB708D6414ABC, ::UnityEngine::Tilemaps::TileData& F541082FC40D39FC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int, ::UnityEngine::Tilemaps::ITilemap*, ::UnityEngine::Tilemaps::TileData&))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEBASE_GETTILEDATA_OFFSET))(this, E9B0D312D0999C8E, E15CB708D6414ABC, F541082FC40D39FC);
		}

		::UnityEngine::Tilemaps::TileData GetTileDataNoRef(::UnityEngine::Vector3Int E9B0D312D0999C8E, ::UnityEngine::Tilemaps::ITilemap* E15CB708D6414ABC)
		{
			return ((::UnityEngine::Tilemaps::TileData(*)(::PVOID, ::UnityEngine::Vector3Int, ::UnityEngine::Tilemaps::ITilemap*))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEBASE_GETTILEDATANOREF_OFFSET))(this, E9B0D312D0999C8E, E15CB708D6414ABC);
		}

		::UnityEngine::Tilemaps::TileAnimationData GetTileAnimationDataNoRef(::UnityEngine::Vector3Int E9B0D312D0999C8E, ::UnityEngine::Tilemaps::ITilemap* E15CB708D6414ABC)
		{
			return ((::UnityEngine::Tilemaps::TileAnimationData(*)(::PVOID, ::UnityEngine::Vector3Int, ::UnityEngine::Tilemaps::ITilemap*))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEBASE_GETTILEANIMATIONDATANOREF_OFFSET))(this, E9B0D312D0999C8E, E15CB708D6414ABC);
		}

		::System::Void RefreshTile(::UnityEngine::Vector3Int E9B0D312D0999C8E, ::UnityEngine::Tilemaps::ITilemap* E15CB708D6414ABC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int, ::UnityEngine::Tilemaps::ITilemap*))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEBASE_REFRESHTILE_OFFSET))(this, E9B0D312D0999C8E, E15CB708D6414ABC);
		}

		::System::Void GetTileAnimationDataRef(::UnityEngine::Vector3Int E9B0D312D0999C8E, ::UnityEngine::Tilemaps::ITilemap* E15CB708D6414ABC, ::UnityEngine::Tilemaps::TileAnimationData& A7A2F30F7F89CAAC, ::System::Boolean& A1A8FA172C92B4A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int, ::UnityEngine::Tilemaps::ITilemap*, ::UnityEngine::Tilemaps::TileAnimationData&, ::System::Boolean&))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEBASE_GETTILEANIMATIONDATAREF_OFFSET))(this, E9B0D312D0999C8E, E15CB708D6414ABC, A7A2F30F7F89CAAC, A1A8FA172C92B4A7);
		}

		::System::Void StartUpRef(::UnityEngine::Vector3Int E9B0D312D0999C8E, ::UnityEngine::Tilemaps::ITilemap* E15CB708D6414ABC, ::UnityEngine::GameObject* BE688BEEBC74A929, ::System::Boolean& A4EB54775554579F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int, ::UnityEngine::Tilemaps::ITilemap*, ::UnityEngine::GameObject*, ::System::Boolean&))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEBASE_STARTUPREF_OFFSET))(this, E9B0D312D0999C8E, E15CB708D6414ABC, BE688BEEBC74A929, A4EB54775554579F);
		}

		::System::Boolean StartUp(::UnityEngine::Vector3Int E9B0D312D0999C8E, ::UnityEngine::Tilemaps::ITilemap* E15CB708D6414ABC, ::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3Int, ::UnityEngine::Tilemaps::ITilemap*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEBASE_STARTUP_OFFSET))(this, E9B0D312D0999C8E, E15CB708D6414ABC, BE688BEEBC74A929);
		}
	};
}
