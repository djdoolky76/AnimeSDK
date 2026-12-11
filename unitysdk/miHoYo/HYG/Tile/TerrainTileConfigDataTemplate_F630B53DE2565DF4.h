#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_HYG_TILE_TERRAINTILECONFIGDATATEMPLATE_F630B53DE2565DF4_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xB5BE020)
#define MIHOYO_HYG_TILE_TERRAINTILECONFIGDATATEMPLATE_F630B53DE2565DF4_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xB5BE090)
#define MIHOYO_HYG_TILE_TERRAINTILECONFIGDATATEMPLATE_F630B53DE2565DF4_INVOKE_OFFSET UNITYSDK_OFFSET(0xB5BDFD0)
#define MIHOYO_HYG_TILE_TERRAINTILECONFIGDATATEMPLATE_F630B53DE2565DF4__CTOR_OFFSET UNITYSDK_OFFSET(0xB5BDF60)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TerrainTileConfigDataTemplate_F630B53DE2565DF4_TypeDefinitionIndex = 8059;

	class TerrainTileConfigDataTemplate_F630B53DE2565DF4 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TERRAINTILECONFIGDATATEMPLATE_F630B53DE2565DF4__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::UnityEngine::Vector3 FBF52C6C55151B2D, ::UnityEngine::Vector3 E8608E3A3F297F9D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TERRAINTILECONFIGDATATEMPLATE_F630B53DE2565DF4_INVOKE_OFFSET))(this, FBF52C6C55151B2D, E8608E3A3F297F9D);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Vector3 FBF52C6C55151B2D, ::UnityEngine::Vector3 E8608E3A3F297F9D, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TERRAINTILECONFIGDATATEMPLATE_F630B53DE2565DF4_BEGININVOKE_OFFSET))(this, FBF52C6C55151B2D, E8608E3A3F297F9D, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TERRAINTILECONFIGDATATEMPLATE_F630B53DE2565DF4_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
