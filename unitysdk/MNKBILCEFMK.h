#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation { class IAssetPool; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define MNKBILCEFMK_FFGCKLPGIJA_OFFSET UNITYSDK_OFFSET(0x144E9DF0)
#define MNKBILCEFMK_MCMCAGPBPFH_OFFSET UNITYSDK_OFFSET(0x144E9AF0)
#define MNKBILCEFMK_MGGEFKLJEBN_OFFSET UNITYSDK_OFFSET(0x144EA260)
#define MNKBILCEFMK__CCTOR_OFFSET UNITYSDK_OFFSET(0x144E9AB0)

inline static constexpr unsigned int MNKBILCEFMK_TypeDefinitionIndex = 74949;

class MNKBILCEFMK : public ::System::Object
{
public:
	static ::System::String** StaticGet_KLKLBPFMDIM()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MNKBILCEFMK_TypeDefinitionIndex)->GetStaticField(0x4B8F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MNKBILCEFMK__CCTOR_OFFSET))();
	}

	static ::System::Void MCMCAGPBPFH(::Foundation::IAssetPool* BAJOMODLNCG, ::UnityEngine::GameObject* KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::Foundation::IAssetPool*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MNKBILCEFMK_MCMCAGPBPFH_OFFSET))(BAJOMODLNCG, KDGLIEKCDJB);
	}

	static ::UnityEngine::RectTransform* FFGCKLPGIJA(::Foundation::IAssetPool* BAJOMODLNCG, ::UnityEngine::RectTransform* EPICFMDFBKC, ::System::Int32 IDHKCLCPPFK)
	{
		return ((::UnityEngine::RectTransform*(*)(::Foundation::IAssetPool*, ::UnityEngine::RectTransform*, ::System::Int32))((::PBYTE)hIl2Cpp + MNKBILCEFMK_FFGCKLPGIJA_OFFSET))(BAJOMODLNCG, EPICFMDFBKC, IDHKCLCPPFK);
	}

	static ::UnityEngine::GameObject* MGGEFKLJEBN(::Foundation::IAssetPool* BAJOMODLNCG, ::System::String* GJAIDBBKNBF, ::UnityEngine::Transform* IHLDAGIKMKN, ::System::Int32 IDHKCLCPPFK)
	{
		return ((::UnityEngine::GameObject*(*)(::Foundation::IAssetPool*, ::System::String*, ::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + MNKBILCEFMK_MGGEFKLJEBN_OFFSET))(BAJOMODLNCG, GJAIDBBKNBF, IHLDAGIKMKN, IDHKCLCPPFK);
	}
};
