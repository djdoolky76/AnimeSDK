#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace System { class String; }
namespace UnityEngine { class TerrainCallbacks_HeightmapChangedCallback; }
namespace UnityEngine { class TerrainCallbacks_TextureChangedCallback; }
namespace UnityEngine { class TerrainData; }

#define UNITYENGINE_TERRAINCALLBACKS_INVOKEHEIGHTMAPCHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x150DE680)
#define UNITYENGINE_TERRAINCALLBACKS_INVOKETEXTURECHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x150DE5B0)

namespace UnityEngine
{
	inline static constexpr unsigned int TerrainCallbacks_TypeDefinitionIndex = 61082;

	class TerrainCallbacks : public ::System::Object
	{
	public:
		static ::UnityEngine::TerrainCallbacks_HeightmapChangedCallback** StaticGet_heightmapChanged()
		{
			return (::UnityEngine::TerrainCallbacks_HeightmapChangedCallback**)Il2CppClass::FromTypeDefinitionIndex(TerrainCallbacks_TypeDefinitionIndex)->GetStaticField(0x2A730, 2);
		}
		static ::UnityEngine::TerrainCallbacks_TextureChangedCallback** StaticGet_textureChanged()
		{
			return (::UnityEngine::TerrainCallbacks_TextureChangedCallback**)Il2CppClass::FromTypeDefinitionIndex(TerrainCallbacks_TypeDefinitionIndex)->GetStaticField(0x2A738, 2);
		}

		static ::System::Void InvokeTextureChangedCallback(::UnityEngine::TerrainData* FE0D45C366ECC323, ::System::String* EC24606AB1BBCC77, ::UnityEngine::RectInt BE93480AF643ADC6, ::System::Boolean A51F2DD28BB5F37E)
		{
			return ((::System::Void(*)(::UnityEngine::TerrainData*, ::System::String*, ::UnityEngine::RectInt, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINCALLBACKS_INVOKETEXTURECHANGEDCALLBACK_OFFSET))(FE0D45C366ECC323, EC24606AB1BBCC77, BE93480AF643ADC6, A51F2DD28BB5F37E);
		}

		static ::System::Void InvokeHeightmapChangedCallback(::UnityEngine::TerrainData* FE0D45C366ECC323, ::UnityEngine::RectInt E5BB39CDA92BBA64, ::System::Boolean A51F2DD28BB5F37E)
		{
			return ((::System::Void(*)(::UnityEngine::TerrainData*, ::UnityEngine::RectInt, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINCALLBACKS_INVOKEHEIGHTMAPCHANGEDCALLBACK_OFFSET))(FE0D45C366ECC323, E5BB39CDA92BBA64, A51F2DD28BB5F37E);
		}
	};
}
