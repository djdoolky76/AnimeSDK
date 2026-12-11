#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal::Internal { class ScreenSpaceParticleFeature_PrepareParticlePass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_INJECTSSPREPARECOMMANDSDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14D3B260)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_INJECTSSPREPARECOMMANDSDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14D3B2A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_INJECTSSPREPARECOMMANDSDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x14D3B250)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_INJECTSSPREPARECOMMANDSDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D3B1D0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ScreenSpaceParticleFeature_InjectSSPrepareCommandsDelegate_TypeDefinitionIndex = 47291;

	class ScreenSpaceParticleFeature_InjectSSPrepareCommandsDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_INJECTSSPREPARECOMMANDSDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::Internal::ScreenSpaceParticleFeature_PrepareParticlePass_PassData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::Internal::ScreenSpaceParticleFeature_PrepareParticlePass_PassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_INJECTSSPREPARECOMMANDSDELEGATE_INVOKE_OFFSET))(this, BA7C6ED53DB25D8F, AB86B43DFE29D347);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::Internal::ScreenSpaceParticleFeature_PrepareParticlePass_PassData* AB86B43DFE29D347, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::Internal::ScreenSpaceParticleFeature_PrepareParticlePass_PassData*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_INJECTSSPREPARECOMMANDSDELEGATE_BEGININVOKE_OFFSET))(this, BA7C6ED53DB25D8F, AB86B43DFE29D347, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_INJECTSSPREPARECOMMANDSDELEGATE_ENDINVOKE_OFFSET))(this, BA7C6ED53DB25D8F, EA4F97DD668BF1E6);
		}
	};
}
