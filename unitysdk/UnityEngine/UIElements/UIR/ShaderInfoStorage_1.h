#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/UIElements/UIR/BaseShaderInfoStorage.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/TextureFormat.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::UIElements { class UIRAtlasAllocator; }

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int ShaderInfoStorage_1_TypeDefinitionIndex = 48558;

	template <typename T>
	class ShaderInfoStorage_1 : public ::UnityEngine::UIElements::UIR::BaseShaderInfoStorage
	{
	public:
		::System::Int32 m_InitialSize; // 0x0
		::System::Int32 m_MaxSize; // 0x0
		::UnityEngine::TextureFormat m_Format; // 0x0
		::System::Func_2<::UnityEngine::Color, T>* m_Convert; // 0x0
		::UnityEngine::UIElements::UIRAtlasAllocator* m_Allocator; // 0x0
		::UnityEngine::Texture2D* m_Texture; // 0x0
		::Unity::Collections::NativeArray_1<T> m_Texels; // 0x0
	};
}
