#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Tilemaps/TileFlags.h"
#include "unitysdk/UnityEngine/Tilemaps/Tile_ColliderType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Sprite; }

#define UNITYENGINE_TILEMAPS_TILEDATA_CREATEDEFAULT_OFFSET UNITYSDK_OFFSET(0x15136B40)
#define UNITYENGINE_TILEMAPS_TILEDATA_SET_COLLIDERTYPE_OFFSET UNITYSDK_OFFSET(0x15136410)
#define UNITYENGINE_TILEMAPS_TILEDATA_SET_COLOR_OFFSET UNITYSDK_OFFSET(0x15136290)
#define UNITYENGINE_TILEMAPS_TILEDATA_SET_FLAGS_OFFSET UNITYSDK_OFFSET(0x15136400)
#define UNITYENGINE_TILEMAPS_TILEDATA_SET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x151362C0)
#define UNITYENGINE_TILEMAPS_TILEDATA_SET_SPRITE_OFFSET UNITYSDK_OFFSET(0x15136150)
#define UNITYENGINE_TILEMAPS_TILEDATA_SET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x151362A0)
#define UNITYENGINE_TILEMAPS_TILEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x15136AA0)

namespace UnityEngine::Tilemaps
{
	inline static constexpr unsigned int TileData_TypeDefinitionIndex = 61351;

	struct alignas(4) TileData
	{
		static ::UnityEngine::Tilemaps::TileData* StaticGet_Default()
		{
			return (::UnityEngine::Tilemaps::TileData*)Il2CppClass::FromTypeDefinitionIndex(TileData_TypeDefinitionIndex)->GetStaticField(0xCB28, 1);
		}
		::System::Int32 m_Sprite; // 0x10
		::UnityEngine::Color m_Color; // 0x14
		::UnityEngine::Matrix4x4 m_Transform; // 0x24
		::System::Int32 m_GameObject; // 0x64
		::UnityEngine::Tilemaps::TileFlags m_Flags; // 0x68
		::UnityEngine::Tilemaps::Tile_ColliderType m_ColliderType; // 0x6C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEDATA__CCTOR_OFFSET))();
		}

		::System::Void set_flags(::UnityEngine::Tilemaps::TileFlags E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Tilemaps::TileFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEDATA_SET_FLAGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_colliderType(::UnityEngine::Tilemaps::Tile_ColliderType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Tilemaps::Tile_ColliderType))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEDATA_SET_COLLIDERTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_transform(::UnityEngine::Matrix4x4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEDATA_SET_TRANSFORM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_color(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEDATA_SET_COLOR_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::UnityEngine::Tilemaps::TileData CreateDefault()
		{
			return ((::UnityEngine::Tilemaps::TileData(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEDATA_CREATEDEFAULT_OFFSET))();
		}
		*/

		::System::Void set_sprite(::UnityEngine::Sprite* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEDATA_SET_SPRITE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_gameObject(::UnityEngine::GameObject* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEDATA_SET_GAMEOBJECT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
