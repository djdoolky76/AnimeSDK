#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"

namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NORMALRECONSTRUCTION_SETUPPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14E62C70)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NORMALRECONSTRUCTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E63000)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int NormalReconstruction_TypeDefinitionIndex = 48055;

	class NormalReconstruction : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::Matrix4x4>** StaticGet_s_NormalReconstructionMatrix()
		{
			return (::Il2CppArray<::UnityEngine::Matrix4x4>**)Il2CppClass::FromTypeDefinitionIndex(NormalReconstruction_TypeDefinitionIndex)->GetStaticField(0x29938, 2);
		}
		static ::System::Int32* StaticGet_s_NormalReconstructionMatrixID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NormalReconstruction_TypeDefinitionIndex)->GetStaticField(0xBAA8, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NORMALRECONSTRUCTION__CCTOR_OFFSET))();
		}

		static ::System::Void SetupProperties(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_NORMALRECONSTRUCTION_SETUPPROPERTIES_OFFSET))(BA7C6ED53DB25D8F, F8200853BC1864A9);
		}
	};
}
