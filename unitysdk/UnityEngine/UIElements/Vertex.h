#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Vertex_TypeDefinitionIndex = 49337;

	struct alignas(4) Vertex
	{
		static ::System::Single* StaticGet_nearZ()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(Vertex_TypeDefinitionIndex)->GetStaticField(0xCF98, 1);
		}
		::UnityEngine::Vector3 position; // 0x10
		::UnityEngine::Color32 tint; // 0x1C
		::UnityEngine::Vector2 uv; // 0x20
		::UnityEngine::Color32 xformClipPages; // 0x28
		::UnityEngine::Color32 ids; // 0x2C
		::UnityEngine::Color32 flags; // 0x30
		::UnityEngine::Color32 opacityColorPages; // 0x34
		::UnityEngine::Color32 settingIndex; // 0x38
		::UnityEngine::Vector4 circle; // 0x3C
		::System::Single textureId; // 0x4C
	};
}
