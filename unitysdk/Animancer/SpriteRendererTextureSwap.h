#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class SpriteRenderer; }
namespace UnityEngine { class Texture2D; }

#define ANIMANCER_SPRITERENDERERTEXTURESWAP_AWAKE_OFFSET UNITYSDK_OFFSET(0x61A6F80)
#define ANIMANCER_SPRITERENDERERTEXTURESWAP_CLEARCACHE_OFFSET UNITYSDK_OFFSET(0x61A65C0)
#define ANIMANCER_SPRITERENDERERTEXTURESWAP_DESTROYSPRITES_1_OFFSET UNITYSDK_OFFSET(0x61A6820)
#define ANIMANCER_SPRITERENDERERTEXTURESWAP_DESTROYSPRITES_OFFSET UNITYSDK_OFFSET(0x61A6620)
#define ANIMANCER_SPRITERENDERERTEXTURESWAP_GETSPRITEMAP_OFFSET UNITYSDK_OFFSET(0x61A6900)
#define ANIMANCER_SPRITERENDERERTEXTURESWAP_GET_RENDERER_OFFSET UNITYSDK_OFFSET(0x61A7040)
#define ANIMANCER_SPRITERENDERERTEXTURESWAP_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x61A6A90)
#define ANIMANCER_SPRITERENDERERTEXTURESWAP_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x61A7050)
#define ANIMANCER_SPRITERENDERERTEXTURESWAP_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x61A6EC0)
#define ANIMANCER_SPRITERENDERERTEXTURESWAP_REFRESHSPRITEMAP_OFFSET UNITYSDK_OFFSET(0x61A6F20)
#define ANIMANCER_SPRITERENDERERTEXTURESWAP_SET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x61A6FE0)
#define ANIMANCER_SPRITERENDERERTEXTURESWAP_TRYSWAPTEXTURE_OFFSET UNITYSDK_OFFSET(0x61A6AA0)
#define ANIMANCER_SPRITERENDERERTEXTURESWAP__CCTOR_OFFSET UNITYSDK_OFFSET(0x61A6540)
#define ANIMANCER_SPRITERENDERERTEXTURESWAP__CTOR_OFFSET UNITYSDK_OFFSET(0x61A68E0)

namespace Animancer
{
	inline static constexpr unsigned int SpriteRendererTextureSwap_TypeDefinitionIndex = 58002;

	class SpriteRendererTextureSwap : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Texture2D*, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Sprite*, ::UnityEngine::Sprite*>*>** StaticGet_TextureToSpriteMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::Texture2D*, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Sprite*, ::UnityEngine::Sprite*>*>**)Il2CppClass::FromTypeDefinitionIndex(SpriteRendererTextureSwap_TypeDefinitionIndex)->GetStaticField(0x4450, 2);
		}
		// static const ::System::Int32 DefaultExecutionOrder = 0x7530; // 0x0
		::UnityEngine::SpriteRenderer* _Renderer; // 0x20
		::UnityEngine::Texture2D* _Texture; // 0x28
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Sprite*, ::UnityEngine::Sprite*>* _SpriteMap; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ANIMANCER_SPRITERENDERERTEXTURESWAP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SPRITERENDERERTEXTURESWAP__CTOR_OFFSET))(this);
		}

		::System::Void ClearCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SPRITERENDERERTEXTURESWAP_CLEARCACHE_OFFSET))(this);
		}

		static ::System::Void DestroySprites(::System::Collections::Generic::Dictionary_2<::UnityEngine::Sprite*, ::UnityEngine::Sprite*>* F45AB30C6CF06BED)
		{
			return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::UnityEngine::Sprite*, ::UnityEngine::Sprite*>*))((::PBYTE)hIl2Cpp + ANIMANCER_SPRITERENDERERTEXTURESWAP_DESTROYSPRITES_OFFSET))(F45AB30C6CF06BED);
		}

		static ::System::Void DestroySprites_1(::UnityEngine::Texture2D* B8D498C47B287F78)
		{
			return ((::System::Void(*)(::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + ANIMANCER_SPRITERENDERERTEXTURESWAP_DESTROYSPRITES_1_OFFSET))(B8D498C47B287F78);
		}

		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Sprite*, ::UnityEngine::Sprite*>* GetSpriteMap(::UnityEngine::Texture2D* B8D498C47B287F78)
		{
			return ((::System::Collections::Generic::Dictionary_2<::UnityEngine::Sprite*, ::UnityEngine::Sprite*>*(*)(::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + ANIMANCER_SPRITERENDERERTEXTURESWAP_GETSPRITEMAP_OFFSET))(B8D498C47B287F78);
		}

		::UnityEngine::Texture2D* get_Texture()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SPRITERENDERERTEXTURESWAP_GET_TEXTURE_OFFSET))(this);
		}

		static ::System::Boolean TrySwapTexture(::System::Collections::Generic::Dictionary_2<::UnityEngine::Sprite*, ::UnityEngine::Sprite*>* F45AB30C6CF06BED, ::UnityEngine::Texture2D* B8D498C47B287F78, ::UnityEngine::Sprite*& E6FC202C970E78C9)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::Dictionary_2<::UnityEngine::Sprite*, ::UnityEngine::Sprite*>*, ::UnityEngine::Texture2D*, ::UnityEngine::Sprite*&))((::PBYTE)hIl2Cpp + ANIMANCER_SPRITERENDERERTEXTURESWAP_TRYSWAPTEXTURE_OFFSET))(F45AB30C6CF06BED, B8D498C47B287F78, E6FC202C970E78C9);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SPRITERENDERERTEXTURESWAP_ONVALIDATE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SPRITERENDERERTEXTURESWAP_AWAKE_OFFSET))(this);
		}

		::System::Void set_Texture(::UnityEngine::Texture2D* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + ANIMANCER_SPRITERENDERERTEXTURESWAP_SET_TEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::SpriteRenderer*& get_Renderer()
		{
			return ((::UnityEngine::SpriteRenderer*&(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SPRITERENDERERTEXTURESWAP_GET_RENDERER_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SPRITERENDERERTEXTURESWAP_LATEUPDATE_OFFSET))(this);
		}

		::System::Void RefreshSpriteMap()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SPRITERENDERERTEXTURESWAP_REFRESHSPRITEMAP_OFFSET))(this);
		}
	};
}
