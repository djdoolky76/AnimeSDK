#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class ProfilingSampler; }

#define UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER_PROFILING__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CBB040)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ShaderDebugPrintManager_Profiling_TypeDefinitionIndex = 54351;

	class ShaderDebugPrintManager_Profiling : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_BufferReadComplete()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ShaderDebugPrintManager_Profiling_TypeDefinitionIndex)->GetStaticField(0x28618, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER_PROFILING__CCTOR_OFFSET))();
		}
	};
}
