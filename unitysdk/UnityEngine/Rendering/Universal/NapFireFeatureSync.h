#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_NAPFIREFEATURESYNC_INSTALL_OFFSET UNITYSDK_OFFSET(0x1DC69900)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPFIREFEATURESYNC_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DC69FA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPFIREFEATURESYNC_RESETSTATICS_OFFSET UNITYSDK_OFFSET(0x1DC698B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPFIREFEATURESYNC_SYNC_OFFSET UNITYSDK_OFFSET(0x1DC69B30)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPFIREFEATURESYNC_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DC69F60)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPFIREFEATURESYNC__CTOR_OFFSET UNITYSDK_OFFSET(0x1DC6A060)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int NapFireFeatureSync_TypeDefinitionIndex = 27443;

	class NapFireFeatureSync : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::UnityEngine::Rendering::Universal::NapFireFeatureSync** StaticGet_instance()
		{
			return (::UnityEngine::Rendering::Universal::NapFireFeatureSync**)Il2CppClass::FromTypeDefinitionIndex(NapFireFeatureSync_TypeDefinitionIndex)->GetStaticField(0x25FE0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPFIREFEATURESYNC__CTOR_OFFSET))(this);
		}

		static ::System::Void ResetStatics()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPFIREFEATURESYNC_RESETSTATICS_OFFSET))();
		}

		static ::System::Void Install()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPFIREFEATURESYNC_INSTALL_OFFSET))();
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPFIREFEATURESYNC_UPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPFIREFEATURESYNC_ONDESTROY_OFFSET))(this);
		}

		static ::System::Void Sync()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPFIREFEATURESYNC_SYNC_OFFSET))();
		}
	};
}
