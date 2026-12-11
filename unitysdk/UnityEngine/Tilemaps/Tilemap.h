#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/GridLayout.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/UnityEngine/Tilemaps/Tilemap_SyncTileCallbackSettings.h"

namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define UNITYENGINE_TILEMAPS_TILEMAP_DOPOSITIONSCHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x15135D60)
#define UNITYENGINE_TILEMAPS_TILEMAP_DOSYNCTILECALLBACK_OFFSET UNITYSDK_OFFSET(0x15135DC0)
#define UNITYENGINE_TILEMAPS_TILEMAP_GETSYNCTILECALLBACKSETTINGS_OFFSET UNITYSDK_OFFSET(0x15135DA0)
#define UNITYENGINE_TILEMAPS_TILEMAP_GET_BUFFERSYNCTILE_OFFSET UNITYSDK_OFFSET(0x15135BE0)
#define UNITYENGINE_TILEMAPS_TILEMAP_HANDLEPOSITIONSCHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x15135C30)
#define UNITYENGINE_TILEMAPS_TILEMAP_HANDLESYNCTILECALLBACK_OFFSET UNITYSDK_OFFSET(0x15135AE0)
#define UNITYENGINE_TILEMAPS_TILEMAP_HASPOSITIONSCHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x15135D90)
#define UNITYENGINE_TILEMAPS_TILEMAP_HASSYNCTILECALLBACK_OFFSET UNITYSDK_OFFSET(0x15135C10)
#define UNITYENGINE_TILEMAPS_TILEMAP_REFRESHTILESNATIVE_OFFSET UNITYSDK_OFFSET(0x15135C20)
#define UNITYENGINE_TILEMAPS_TILEMAP_REFRESHTILE_INJECTED_OFFSET UNITYSDK_OFFSET(0x15135C00)
#define UNITYENGINE_TILEMAPS_TILEMAP_REFRESHTILE_OFFSET UNITYSDK_OFFSET(0x15135BF0)
#define UNITYENGINE_TILEMAPS_TILEMAP_SENDTILEMAPPOSITIONSCHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x15135C60)
#define UNITYENGINE_TILEMAPS_TILEMAP_SENDTILEMAPTILECHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x15135AF0)

namespace UnityEngine::Tilemaps
{
	inline static constexpr unsigned int Tilemap_TypeDefinitionIndex = 61341;

	class Tilemap : public ::UnityEngine::GridLayout
	{
	public:
		static ::System::Action_2<::UnityEngine::Tilemaps::Tilemap*, ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3Int>>** StaticGet_tilemapPositionsChanged()
		{
			return (::System::Action_2<::UnityEngine::Tilemaps::Tilemap*, ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3Int>>**)Il2CppClass::FromTypeDefinitionIndex(Tilemap_TypeDefinitionIndex)->GetStaticField(0x2A900, 2);
		}
		static ::System::Action_2<::UnityEngine::Tilemaps::Tilemap*, ::Il2CppArray<::System::Object*>*>** StaticGet_tilemapTileChanged()
		{
			return (::System::Action_2<::UnityEngine::Tilemaps::Tilemap*, ::Il2CppArray<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(Tilemap_TypeDefinitionIndex)->GetStaticField(0x2A908, 2);
		}
		::System::Boolean m_BufferSyncTile; // 0x18

		::System::Void HandleSyncTileCallback(::Il2CppArray<::System::Object*>* B1354804821BF7E1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEMAP_HANDLESYNCTILECALLBACK_OFFSET))(this, B1354804821BF7E1);
		}

		::System::Boolean get_bufferSyncTile()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEMAP_GET_BUFFERSYNCTILE_OFFSET))(this);
		}

		::System::Void RefreshTile(::UnityEngine::Vector3Int E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEMAP_REFRESHTILE_OFFSET))(this, E9B0D312D0999C8E);
		}

		::System::Void RefreshTile_Injected(::UnityEngine::Vector3Int& E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int&))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEMAP_REFRESHTILE_INJECTED_OFFSET))(this, E9B0D312D0999C8E);
		}

		static ::System::Boolean HasSyncTileCallback()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEMAP_HASSYNCTILECALLBACK_OFFSET))();
		}

		::System::Void RefreshTilesNative(::PVOID F56CDCDA08F97A83, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEMAP_REFRESHTILESNATIVE_OFFSET))(this, F56CDCDA08F97A83, A8641AFB2F850245);
		}

		::System::Void HandlePositionsChangedCallback(::System::Int32 A8641AFB2F850245, ::System::IntPtr A1C865185F3502EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEMAP_HANDLEPOSITIONSCHANGEDCALLBACK_OFFSET))(this, A8641AFB2F850245, A1C865185F3502EC);
		}

		::System::Void DoPositionsChangedCallback(::System::Int32 A8641AFB2F850245, ::System::IntPtr A1C865185F3502EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEMAP_DOPOSITIONSCHANGEDCALLBACK_OFFSET))(this, A8641AFB2F850245, A1C865185F3502EC);
		}

		static ::System::Boolean HasPositionsChangedCallback()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEMAP_HASPOSITIONSCHANGEDCALLBACK_OFFSET))();
		}

		::System::Void GetSyncTileCallbackSettings(::UnityEngine::Tilemaps::Tilemap_SyncTileCallbackSettings& A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Tilemaps::Tilemap_SyncTileCallbackSettings&))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEMAP_GETSYNCTILECALLBACKSETTINGS_OFFSET))(this, A2EE92131F221271);
		}

		::System::Void SendTilemapTileChangedCallback(::Il2CppArray<::System::Object*>* B1354804821BF7E1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEMAP_SENDTILEMAPTILECHANGEDCALLBACK_OFFSET))(this, B1354804821BF7E1);
		}

		::System::Void DoSyncTileCallback(::Il2CppArray<::System::Object*>* B1354804821BF7E1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEMAP_DOSYNCTILECALLBACK_OFFSET))(this, B1354804821BF7E1);
		}

		::System::Void SendTilemapPositionsChangedCallback(::Unity::Collections::NativeArray_1<::UnityEngine::Vector3Int> F56CDCDA08F97A83)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3Int>))((::PBYTE)hIl2Cpp + UNITYENGINE_TILEMAPS_TILEMAP_SENDTILEMAPPOSITIONSCHANGEDCALLBACK_OFFSET))(this, F56CDCDA08F97A83);
		}
	};
}
