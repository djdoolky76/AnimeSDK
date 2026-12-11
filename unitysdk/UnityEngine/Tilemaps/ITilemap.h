#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace UnityEngine::Tilemaps { class Tilemap; }

#define UNITYENGINE_TILEMAPS_ITILEMAP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x15137040)
#define UNITYENGINE_TILEMAPS_ITILEMAP_FINDALLREFRESHPOSITIONS_OFFSET UNITYSDK_OFFSET(0x15136D80)
#define UNITYENGINE_TILEMAPS_ITILEMAP_GETALLTILEDATA_OFFSET UNITYSDK_OFFSET(0x15136BD0)
#define UNITYENGINE_TILEMAPS_ITILEMAP_REFRESHTILE_OFFSET UNITYSDK_OFFSET(0x15136690)
#define UNITYENGINE_TILEMAPS_ITILEMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x15137030)

namespace UnityEngine::Tilemaps
{
	inline static constexpr unsigned int ITilemap_TypeDefinitionIndex = 61352;

	class ITilemap : public ::System::Object
	{
	public:
		static ::UnityEngine::Tilemaps::ITilemap** StaticGet_s_Instance()
		{
			return (::UnityEngine::Tilemaps::ITilemap**)Il2CppClass::FromTypeDefinitionIndex(ITilemap_TypeDefinitionIndex)->GetStaticField(0x2A8F8, 2);
		}
		::UnityEngine::Tilemaps::Tilemap* m_Tilemap; // 0x10
		::System::Boolean m_AddToList; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 m_RefreshCount; // 0x1C
		::Unity::Collections::NativeArray_1<::UnityEngine::Vector3Int> m_RefreshPos; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_ITILEMAP__CTOR_OFFSET))(this);
		}

		static ::System::Void GetAllTileData(::UnityEngine::Tilemaps::ITilemap* E15CB708D6414ABC, ::System::Int32 A8641AFB2F850245, ::System::IntPtr E5AFDE608F085050, ::System::IntPtr A1C865185F3502EC, ::System::IntPtr E7FFE6D850AA66C9)
		{
			return ((::System::Void(*)(::UnityEngine::Tilemaps::ITilemap*, ::System::Int32, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_ITILEMAP_GETALLTILEDATA_OFFSET))(E15CB708D6414ABC, A8641AFB2F850245, E5AFDE608F085050, A1C865185F3502EC, E7FFE6D850AA66C9);
		}

		static ::System::Void FindAllRefreshPositions(::UnityEngine::Tilemaps::ITilemap* E15CB708D6414ABC, ::System::Int32 A8641AFB2F850245, ::System::IntPtr E6F7C24F2FC2DC12, ::System::IntPtr FBEDF0D0EE64C372, ::System::IntPtr A1C865185F3502EC)
		{
			return ((::System::Void(*)(::UnityEngine::Tilemaps::ITilemap*, ::System::Int32, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_ITILEMAP_FINDALLREFRESHPOSITIONS_OFFSET))(E15CB708D6414ABC, A8641AFB2F850245, E6F7C24F2FC2DC12, FBEDF0D0EE64C372, A1C865185F3502EC);
		}

		::System::Void RefreshTile(::UnityEngine::Vector3Int E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_ITILEMAP_REFRESHTILE_OFFSET))(this, E9B0D312D0999C8E);
		}

		static ::UnityEngine::Tilemaps::ITilemap* CreateInstance()
		{
			return ((::UnityEngine::Tilemaps::ITilemap*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_ITILEMAP_CREATEINSTANCE_OFFSET))();
		}
	};
}
