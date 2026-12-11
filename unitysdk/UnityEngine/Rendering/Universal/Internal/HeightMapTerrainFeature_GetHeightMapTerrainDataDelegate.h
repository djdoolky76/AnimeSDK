#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/HeightMapTerrainFeature_HeightMapTerrainData.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_GETHEIGHTMAPTERRAINDATADELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14E9F5A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_GETHEIGHTMAPTERRAINDATADELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14E9F5D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_GETHEIGHTMAPTERRAINDATADELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x14E9F580)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_GETHEIGHTMAPTERRAINDATADELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14E9F520)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int HeightMapTerrainFeature_GetHeightMapTerrainDataDelegate_TypeDefinitionIndex = 48216;

	class HeightMapTerrainFeature_GetHeightMapTerrainDataDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_GETHEIGHTMAPTERRAINDATADELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_HeightMapTerrainData Invoke()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_HeightMapTerrainData(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_GETHEIGHTMAPTERRAINDATADELEGATE_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_GETHEIGHTMAPTERRAINDATADELEGATE_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_HeightMapTerrainData EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_HeightMapTerrainData(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_GETHEIGHTMAPTERRAINDATADELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
