#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/TextureId.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class Texture; }

#define UNITYENGINE_UIELEMENTS_TEXTUREREGISTRY_ACQUIRE_OFFSET UNITYSDK_OFFSET(0x152640F0)
#define UNITYENGINE_UIELEMENTS_TEXTUREREGISTRY_ALLOCANDACQUIREDYNAMIC_OFFSET UNITYSDK_OFFSET(0x15263B90)
#define UNITYENGINE_UIELEMENTS_TEXTUREREGISTRY_ALLOCANDACQUIRE_OFFSET UNITYSDK_OFFSET(0x15263BA0)
#define UNITYENGINE_UIELEMENTS_TEXTUREREGISTRY_GETTEXTURE_OFFSET UNITYSDK_OFFSET(0x15264340)
#define UNITYENGINE_UIELEMENTS_TEXTUREREGISTRY_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x15264300)
#define UNITYENGINE_UIELEMENTS_TEXTUREREGISTRY_RELEASE_OFFSET UNITYSDK_OFFSET(0x15264510)
#define UNITYENGINE_UIELEMENTS_TEXTUREREGISTRY_UPDATEDYNAMIC_OFFSET UNITYSDK_OFFSET(0x15264860)
#define UNITYENGINE_UIELEMENTS_TEXTUREREGISTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x15263E60)
#define UNITYENGINE_UIELEMENTS_TEXTUREREGISTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x15263EB0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TextureRegistry_TypeDefinitionIndex = 49069;

	class TextureRegistry : public ::System::Object
	{
	public:
		static ::UnityEngine::UIElements::TextureRegistry** StaticGet__instance_k__BackingField()
		{
			return (::UnityEngine::UIElements::TextureRegistry**)Il2CppClass::FromTypeDefinitionIndex(TextureRegistry_TypeDefinitionIndex)->GetStaticField(0x2B010, 2);
		}
		::System::Collections::Generic::List_1<::System::Object*>* m_Textures; // 0x10
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Texture*, ::UnityEngine::UIElements::TextureId>* m_TextureToId; // 0x18
		::System::Collections::Generic::Stack_1<::UnityEngine::UIElements::TextureId>* m_FreeIds; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTUREREGISTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTUREREGISTRY__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::TextureId AllocAndAcquireDynamic()
		{
			return ((::UnityEngine::UIElements::TextureId(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTUREREGISTRY_ALLOCANDACQUIREDYNAMIC_OFFSET))(this);
		}

		::UnityEngine::UIElements::TextureId Acquire(::UnityEngine::Texture* F9EA9852BE79F52C)
		{
			return ((::UnityEngine::UIElements::TextureId(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTUREREGISTRY_ACQUIRE_OFFSET))(this, F9EA9852BE79F52C);
		}

		::UnityEngine::UIElements::TextureId AllocAndAcquire(::UnityEngine::Texture* B8D498C47B287F78, ::System::Boolean AB991FAB3E7F7894)
		{
			return ((::UnityEngine::UIElements::TextureId(*)(::PVOID, ::UnityEngine::Texture*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTUREREGISTRY_ALLOCANDACQUIRE_OFFSET))(this, B8D498C47B287F78, AB991FAB3E7F7894);
		}

		static ::UnityEngine::UIElements::TextureRegistry* get_instance()
		{
			return ((::UnityEngine::UIElements::TextureRegistry*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTUREREGISTRY_GET_INSTANCE_OFFSET))();
		}

		::UnityEngine::Texture* GetTexture(::UnityEngine::UIElements::TextureId F91819856C862CCF)
		{
			return ((::UnityEngine::Texture*(*)(::PVOID, ::UnityEngine::UIElements::TextureId))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTUREREGISTRY_GETTEXTURE_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void Release(::UnityEngine::UIElements::TextureId F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TextureId))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTUREREGISTRY_RELEASE_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void UpdateDynamic(::UnityEngine::UIElements::TextureId F91819856C862CCF, ::UnityEngine::Texture* B8D498C47B287F78)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TextureId, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTUREREGISTRY_UPDATEDYNAMIC_OFFSET))(this, F91819856C862CCF, B8D498C47B287F78);
		}
	};
}
