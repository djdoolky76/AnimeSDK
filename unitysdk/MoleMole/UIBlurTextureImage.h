#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIBlurBaseImage.h"

namespace UnityEngine { class Texture; }

#define MOLEMOLE_UIBLURTEXTUREIMAGE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1A9E8830)
#define MOLEMOLE_UIBLURTEXTUREIMAGE_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x1A9E8C50)
#define MOLEMOLE_UIBLURTEXTUREIMAGE_SETTEXTURE_OFFSET UNITYSDK_OFFSET(0x1A9E88D0)
#define MOLEMOLE_UIBLURTEXTUREIMAGE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A9E8C10)
#define MOLEMOLE_UIBLURTEXTUREIMAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1A9E8B70)

namespace MoleMole
{
	inline static constexpr unsigned int UIBlurTextureImage_TypeDefinitionIndex = 80498;

	class UIBlurTextureImage : public ::MoleMole::UIBlurBaseImage
	{
	public:
		static ::System::Int32* StaticGet_LCJGBBGMOCN()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIBlurTextureImage_TypeDefinitionIndex)->GetStaticField(0x11740);
		}
		// static const ::System::String* matPath; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLURTEXTUREIMAGE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLURTEXTUREIMAGE__CCTOR_OFFSET))();
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLURTEXTUREIMAGE_AWAKE_OFFSET))(this);
		}

		::System::Void SetTexture(::UnityEngine::Texture* MBJBMGMAFMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLURTEXTUREIMAGE_SETTEXTURE_OFFSET))(this, MBJBMGMAFMN);
		}

		::System::Void MJANMCIGDEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLURTEXTUREIMAGE_MJANMCIGDEN_OFFSET))(this);
		}
	};
}
