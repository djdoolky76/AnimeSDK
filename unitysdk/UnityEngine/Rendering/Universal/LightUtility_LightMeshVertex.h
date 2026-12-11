#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/VertexAttributeDescriptor.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_LIGHTMESHVERTEX__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E40FA0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LightUtility_LightMeshVertex_TypeDefinitionIndex = 47951;

	struct alignas(4) LightUtility_LightMeshVertex
	{
		static ::Il2CppArray<::UnityEngine::Rendering::VertexAttributeDescriptor>** StaticGet_VertexLayout()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::VertexAttributeDescriptor>**)Il2CppClass::FromTypeDefinitionIndex(LightUtility_LightMeshVertex_TypeDefinitionIndex)->GetStaticField(0x29B38, 2);
		}
		::UnityEngine::Vector3 position; // 0x10
		::UnityEngine::Color color; // 0x1C
		::UnityEngine::Vector2 uv; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_LIGHTMESHVERTEX__CCTOR_OFFSET))();
		}
	};
}
