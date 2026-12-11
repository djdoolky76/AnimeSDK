#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/RectInt.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture; }

#define UNITYENGINE_UIELEMENTS_UIR_TEXTUREBLITTER_BEGINBLIT_OFFSET UNITYSDK_OFFSET(0x151AE1D0)
#define UNITYENGINE_UIELEMENTS_UIR_TEXTUREBLITTER_BLITONENOW_OFFSET UNITYSDK_OFFSET(0x151AE520)
#define UNITYENGINE_UIELEMENTS_UIR_TEXTUREBLITTER_COMMIT_OFFSET UNITYSDK_OFFSET(0x151AE090)
#define UNITYENGINE_UIELEMENTS_UIR_TEXTUREBLITTER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x151AECE0)
#define UNITYENGINE_UIELEMENTS_UIR_TEXTUREBLITTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x151AE680)
#define UNITYENGINE_UIELEMENTS_UIR_TEXTUREBLITTER_DOBLIT_OFFSET UNITYSDK_OFFSET(0x151ADA80)
#define UNITYENGINE_UIELEMENTS_UIR_TEXTUREBLITTER_ENDBLIT_OFFSET UNITYSDK_OFFSET(0x151AE460)
#define UNITYENGINE_UIELEMENTS_UIR_TEXTUREBLITTER_GET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x151AE510)
#define UNITYENGINE_UIELEMENTS_UIR_TEXTUREBLITTER_QUEUEBLIT_OFFSET UNITYSDK_OFFSET(0x151AE900)
#define UNITYENGINE_UIELEMENTS_UIR_TEXTUREBLITTER_SET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x151AECD0)
#define UNITYENGINE_UIELEMENTS_UIR_TEXTUREBLITTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x151AE9F0)
#define UNITYENGINE_UIELEMENTS_UIR_TEXTUREBLITTER__CTOR_OFFSET UNITYSDK_OFFSET(0x151AE840)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int TextureBlitter_TypeDefinitionIndex = 48467;

	class TextureBlitter : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_k_TextureIds()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(TextureBlitter_TypeDefinitionIndex)->GetStaticField(0x2B0C8, 2);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_CommitSampler()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(TextureBlitter_TypeDefinitionIndex)->GetStaticField(0xCCA0, 1);
		}
		::Il2CppArray<::System::Object*>* m_SingleBlit; // 0x10
		::UnityEngine::Material* m_BlitMaterial; // 0x18
		::UnityEngine::MaterialPropertyBlock* m_Properties; // 0x20
		::UnityEngine::RectInt m_Viewport; // 0x28
		::UnityEngine::RenderTexture* m_PrevRT; // 0x38
		::System::Collections::Generic::List_1<::System::Object*>* m_PendingBlits; // 0x40
		::System::Boolean _disposed_k__BackingField; // 0x48

		::System::Void _ctor(::System::Int32 FA172B34FBD2D791)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTUREBLITTER__CTOR_OFFSET))(this, FA172B34FBD2D791);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTUREBLITTER__CCTOR_OFFSET))();
		}

		::System::Void DoBlit(::System::Collections::Generic::IList_1<::System::Object*>* A35017A39B0A4150, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::Object*>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTUREBLITTER_DOBLIT_OFFSET))(this, A35017A39B0A4150, B767C25FFE5994C1);
		}

		::System::Void Commit(::UnityEngine::RenderTexture* A096B8638B8E9B9C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTUREBLITTER_COMMIT_OFFSET))(this, A096B8638B8E9B9C);
		}

		::System::Void BeginBlit(::UnityEngine::RenderTexture* A096B8638B8E9B9C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTUREBLITTER_BEGINBLIT_OFFSET))(this, A096B8638B8E9B9C);
		}

		::System::Boolean get_disposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTUREBLITTER_GET_DISPOSED_OFFSET))(this);
		}

		::System::Void BlitOneNow(::UnityEngine::RenderTexture* A096B8638B8E9B9C, ::UnityEngine::Texture* FB7E3A88246FD4A5, ::UnityEngine::RectInt F47AA55940135B8B, ::UnityEngine::Vector2Int FE5AB9DC074A7C37, ::System::Boolean FFF58062DEAB57C1, ::UnityEngine::Color B1BD931303BBAA6F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*, ::UnityEngine::Texture*, ::UnityEngine::RectInt, ::UnityEngine::Vector2Int, ::System::Boolean, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTUREBLITTER_BLITONENOW_OFFSET))(this, A096B8638B8E9B9C, FB7E3A88246FD4A5, F47AA55940135B8B, FE5AB9DC074A7C37, FFF58062DEAB57C1, B1BD931303BBAA6F);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTUREBLITTER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void EndBlit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTUREBLITTER_ENDBLIT_OFFSET))(this);
		}

		::System::Void QueueBlit(::UnityEngine::Texture* FB7E3A88246FD4A5, ::UnityEngine::RectInt F47AA55940135B8B, ::UnityEngine::Vector2Int FE5AB9DC074A7C37, ::System::Boolean FFF58062DEAB57C1, ::UnityEngine::Color B1BD931303BBAA6F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::RectInt, ::UnityEngine::Vector2Int, ::System::Boolean, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTUREBLITTER_QUEUEBLIT_OFFSET))(this, FB7E3A88246FD4A5, F47AA55940135B8B, FE5AB9DC074A7C37, FFF58062DEAB57C1, B1BD931303BBAA6F);
		}

		::System::Void set_disposed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTUREBLITTER_SET_DISPOSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTUREBLITTER_DISPOSE_1_OFFSET))(this);
		}
	};
}
