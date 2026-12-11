#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class MiHoYoEffectRenderer; }
namespace UnityEngine { class Renderer; }

#define UNITYENGINE_MIHOYOEFFECTMANAGER_REGISTEREFFECTRENDERERINTERNAL_OFFSET UNITYSDK_OFFSET(0x150C7E50)
#define UNITYENGINE_MIHOYOEFFECTMANAGER_REGISTEREFFECTRENDERER_OFFSET UNITYSDK_OFFSET(0x150C7EA0)
#define UNITYENGINE_MIHOYOEFFECTMANAGER_UNREGISTERALL_OFFSET UNITYSDK_OFFSET(0x150C7E60)
#define UNITYENGINE_MIHOYOEFFECTMANAGER_UNREGISTEREFFECTRENDERERINTERNAL_OFFSET UNITYSDK_OFFSET(0x150C7E40)
#define UNITYENGINE_MIHOYOEFFECTMANAGER_UNREGISTEREFFECTRENDERER_OFFSET UNITYSDK_OFFSET(0x150C7E70)

namespace UnityEngine
{
	inline static constexpr unsigned int MiHoYoEffectManager_TypeDefinitionIndex = 60981;

	class MiHoYoEffectManager : public ::System::Object
	{
	public:
		static ::System::Void UnregisterEffectRendererInternal(::UnityEngine::MiHoYoEffectRenderer* B3752250CD1D80A9)
		{
			return ((::System::Void(*)(::UnityEngine::MiHoYoEffectRenderer*))((::PBYTE)hIl2Cpp + UNITYENGINE_MIHOYOEFFECTMANAGER_UNREGISTEREFFECTRENDERERINTERNAL_OFFSET))(B3752250CD1D80A9);
		}

		static ::System::IntPtr RegisterEffectRendererInternal(::UnityEngine::Renderer* B139C40FA156547E)
		{
			return ((::System::IntPtr(*)(::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + UNITYENGINE_MIHOYOEFFECTMANAGER_REGISTEREFFECTRENDERERINTERNAL_OFFSET))(B139C40FA156547E);
		}

		static ::System::Void UnregisterAll()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_MIHOYOEFFECTMANAGER_UNREGISTERALL_OFFSET))();
		}

		static ::System::Void UnregisterEffectRenderer(::UnityEngine::MiHoYoEffectRenderer* B3752250CD1D80A9)
		{
			return ((::System::Void(*)(::UnityEngine::MiHoYoEffectRenderer*))((::PBYTE)hIl2Cpp + UNITYENGINE_MIHOYOEFFECTMANAGER_UNREGISTEREFFECTRENDERER_OFFSET))(B3752250CD1D80A9);
		}

		static ::UnityEngine::MiHoYoEffectRenderer* RegisterEffectRenderer(::UnityEngine::Renderer* B139C40FA156547E)
		{
			return ((::UnityEngine::MiHoYoEffectRenderer*(*)(::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + UNITYENGINE_MIHOYOEFFECTMANAGER_REGISTEREFFECTRENDERER_OFFSET))(B139C40FA156547E);
		}
	};
}
