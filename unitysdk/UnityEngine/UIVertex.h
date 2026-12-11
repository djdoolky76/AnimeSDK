#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define UNITYENGINE_UIVERTEX__CCTOR_OFFSET UNITYSDK_OFFSET(0x15135A20)

namespace UnityEngine
{
	inline static constexpr unsigned int UIVertex_TypeDefinitionIndex = 61236;

	struct alignas(4) UIVertex
	{
		static ::UnityEngine::Vector4* StaticGet_s_DefaultTangent()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(UIVertex_TypeDefinitionIndex)->GetStaticField(0x99A8, 1);
		}
		static ::UnityEngine::Color32* StaticGet_s_DefaultColor()
		{
			return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(UIVertex_TypeDefinitionIndex)->GetStaticField(0x99B8, 1);
		}
		static ::UnityEngine::UIVertex* StaticGet_simpleVert()
		{
			return (::UnityEngine::UIVertex*)Il2CppClass::FromTypeDefinitionIndex(UIVertex_TypeDefinitionIndex)->GetStaticField(0x99BC, 1);
		}
		::UnityEngine::Vector3 position; // 0x10
		::UnityEngine::Vector3 normal; // 0x1C
		::UnityEngine::Vector4 tangent; // 0x28
		::UnityEngine::Color32 color; // 0x38
		::UnityEngine::Vector4 uv0; // 0x3C
		::UnityEngine::Vector4 uv1; // 0x4C
		::UnityEngine::Vector4 uv2; // 0x5C
		::UnityEngine::Vector4 uv3; // 0x6C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIVERTEX__CCTOR_OFFSET))();
		}
	};
}
