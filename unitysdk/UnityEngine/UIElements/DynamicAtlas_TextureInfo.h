#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/UIR/Allocator2D_Alloc2D.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace System { class Object; }
namespace UnityEngine::UIElements { class DynamicAtlasPage; }
namespace UnityEngine::UIElements::UIR { template <typename T> class LinkedPool_1; }

#define UNITYENGINE_UIELEMENTS_DYNAMICATLAS_TEXTUREINFO_CREATE_OFFSET UNITYSDK_OFFSET(0x15243180)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLAS_TEXTUREINFO_RESET_OFFSET UNITYSDK_OFFSET(0x152431C0)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLAS_TEXTUREINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x15243200)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLAS_TEXTUREINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x152431B0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DynamicAtlas_TextureInfo_TypeDefinitionIndex = 48945;

	class DynamicAtlas_TextureInfo
	{
	public:
		static ::UnityEngine::UIElements::UIR::LinkedPool_1<::System::Object*>** StaticGet_pool()
		{
			return (::UnityEngine::UIElements::UIR::LinkedPool_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DynamicAtlas_TextureInfo_TypeDefinitionIndex)->GetStaticField(0x2B538, 2);
		}
		::UnityEngine::UIElements::DynamicAtlasPage* page; // 0x18
		::System::Int32 counter; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::UIR::Allocator2D_Alloc2D alloc; // 0x28
		::UnityEngine::RectInt rect; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLAS_TEXTUREINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLAS_TEXTUREINFO__CCTOR_OFFSET))();
		}

		static ::UnityEngine::UIElements::DynamicAtlas_TextureInfo* Create()
		{
			return ((::UnityEngine::UIElements::DynamicAtlas_TextureInfo*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLAS_TEXTUREINFO_CREATE_OFFSET))();
		}

		static ::System::Void Reset(::UnityEngine::UIElements::DynamicAtlas_TextureInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::DynamicAtlas_TextureInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLAS_TEXTUREINFO_RESET_OFFSET))(B3024CD6CFE45067);
		}
	};
}
