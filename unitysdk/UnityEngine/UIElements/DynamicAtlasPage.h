#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/TextureId.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/RenderTextureFormat.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/UIElements/UIR/Allocator2D_Alloc2D.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::UIElements::UIR { class Allocator2D; }
namespace UnityEngine::UIElements::UIR { class TextureBlitter; }

#define UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_COMMIT_OFFSET UNITYSDK_OFFSET(0x15202910)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_CREATEATLASTEXTURE_OFFSET UNITYSDK_OFFSET(0x152026D0)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x15202E80)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15202AF0)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_GET_ATLAS_OFFSET UNITYSDK_OFFSET(0x152028E0)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_GET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x15202270)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_GET_FILTERMODE_OFFSET UNITYSDK_OFFSET(0x152028F0)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_GET_FORMAT_OFFSET UNITYSDK_OFFSET(0x15202E70)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_GET_TEXTUREID_OFFSET UNITYSDK_OFFSET(0x152028D0)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_REMOVE_OFFSET UNITYSDK_OFFSET(0x15202840)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_SET_ATLAS_OFFSET UNITYSDK_OFFSET(0x15202B20)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_SET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x15202E60)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_SET_TEXTUREID_OFFSET UNITYSDK_OFFSET(0x15202900)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_TRYADD_OFFSET UNITYSDK_OFFSET(0x15202B30)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_UPDATEATLASTEXTURE_OFFSET UNITYSDK_OFFSET(0x15202280)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_UPDATE_OFFSET UNITYSDK_OFFSET(0x15202D20)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x15202950)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DynamicAtlasPage_TypeDefinitionIndex = 48770;

	class DynamicAtlasPage : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_s_TextureCounter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DynamicAtlasPage_TypeDefinitionIndex)->GetStaticField(0xCC10, 1);
		}
		::UnityEngine::UIElements::TextureId _textureId_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::RenderTexture* _atlas_k__BackingField; // 0x18
		::UnityEngine::RenderTextureFormat _format_k__BackingField; // 0x20
		::UnityEngine::FilterMode _filterMode_k__BackingField; // 0x24
		::UnityEngine::Vector2Int _minSize_k__BackingField; // 0x28
		::UnityEngine::Vector2Int _maxSize_k__BackingField; // 0x30
		::System::Int32 m_1Padding; // 0x38
		::System::Int32 m_2Padding; // 0x3C
		::UnityEngine::UIElements::UIR::Allocator2D* m_Allocator; // 0x40
		::UnityEngine::UIElements::UIR::TextureBlitter* m_Blitter; // 0x48
		::UnityEngine::Vector2Int m_CurrentSize; // 0x50
		::System::Boolean _disposed_k__BackingField; // 0x58

		::System::Void _ctor(::UnityEngine::RenderTextureFormat FE25F91B8C8E97FF, ::UnityEngine::FilterMode A874E8B65468FDA9, ::UnityEngine::Vector2Int F135A8B384AEC43E, ::UnityEngine::Vector2Int EB77BF5F7B84434E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTextureFormat, ::UnityEngine::FilterMode, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE__CTOR_OFFSET))(this, FE25F91B8C8E97FF, A874E8B65468FDA9, F135A8B384AEC43E, EB77BF5F7B84434E);
		}

		::System::Boolean get_disposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_GET_DISPOSED_OFFSET))(this);
		}

		::System::Void UpdateAtlasTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_UPDATEATLASTEXTURE_OFFSET))(this);
		}

		::System::Void Remove(::UnityEngine::UIElements::UIR::Allocator2D_Alloc2D B72322B7FCB54B20)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::Allocator2D_Alloc2D))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_REMOVE_OFFSET))(this, B72322B7FCB54B20);
		}

		::UnityEngine::UIElements::TextureId get_textureId()
		{
			return ((::UnityEngine::UIElements::TextureId(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_GET_TEXTUREID_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_atlas()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_GET_ATLAS_OFFSET))(this);
		}

		::UnityEngine::FilterMode get_filterMode()
		{
			return ((::UnityEngine::FilterMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_GET_FILTERMODE_OFFSET))(this);
		}

		::System::Void set_textureId(::UnityEngine::UIElements::TextureId E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TextureId))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_SET_TEXTUREID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Commit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_COMMIT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_DISPOSE_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* CreateAtlasTexture()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_CREATEATLASTEXTURE_OFFSET))(this);
		}

		::System::Void set_atlas(::UnityEngine::RenderTexture* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_SET_ATLAS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean TryAdd(::UnityEngine::Texture2D* A2276350E3AA26F4, ::UnityEngine::UIElements::UIR::Allocator2D_Alloc2D& B72322B7FCB54B20, ::UnityEngine::RectInt& E06BE1C1951878ED)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Texture2D*, ::UnityEngine::UIElements::UIR::Allocator2D_Alloc2D&, ::UnityEngine::RectInt&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_TRYADD_OFFSET))(this, A2276350E3AA26F4, B72322B7FCB54B20, E06BE1C1951878ED);
		}

		::System::Void set_disposed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_SET_DISPOSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Update(::UnityEngine::Texture2D* A2276350E3AA26F4, ::UnityEngine::RectInt E06BE1C1951878ED)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*, ::UnityEngine::RectInt))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_UPDATE_OFFSET))(this, A2276350E3AA26F4, E06BE1C1951878ED);
		}

		::UnityEngine::RenderTextureFormat get_format()
		{
			return ((::UnityEngine::RenderTextureFormat(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_GET_FORMAT_OFFSET))(this);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASPAGE_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}
	};
}
