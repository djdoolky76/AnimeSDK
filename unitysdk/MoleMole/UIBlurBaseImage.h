#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/UnityEngine/UI/Image.h"

namespace System { class String; }
namespace UnityEngine { class Material; }

#define MOLEMOLE_UIBLURBASEIMAGE_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x1C3A9920)
#define MOLEMOLE_UIBLURBASEIMAGE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1C3A90E0)
#define MOLEMOLE_UIBLURBASEIMAGE_MABOKDHDNGM_OFFSET UNITYSDK_OFFSET(0x1C3A9280)
#define MOLEMOLE_UIBLURBASEIMAGE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1C3A8D80)
#define MOLEMOLE_UIBLURBASEIMAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3A9040)

namespace MoleMole
{
	inline static constexpr unsigned int UIBlurBaseImage_TypeDefinitionIndex = 59178;

	class UIBlurBaseImage : public ::UnityEngine::UI::Image
	{
	public:
		::Foundation::AssetRequestHandle LEDGGLMJOLL; // 0x140
		::UnityEngine::Material* _material; // 0x160
		::System::Boolean _NeedUnloadMat; // 0x168

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLURBASEIMAGE__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLURBASEIMAGE_ONDESTROY_OFFSET))(this);
		}

		::System::Void KBMCCJFGBFI(::System::String* JLODBBEGMOL)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLURBASEIMAGE_KBMCCJFGBFI_OFFSET))(this, JLODBBEGMOL);
		}

		::System::Void MABOKDHDNGM(::System::String* JLODBBEGMOL)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLURBASEIMAGE_MABOKDHDNGM_OFFSET))(this, JLODBBEGMOL);
		}

		::System::Void DGOPHPDMBAJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLURBASEIMAGE_DGOPHPDMBAJ_OFFSET))(this);
		}
	};
}
