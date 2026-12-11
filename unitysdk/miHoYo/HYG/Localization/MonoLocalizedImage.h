#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine::UI { class Image; }

#define MIHOYO_HYG_LOCALIZATION_MONOLOCALIZEDIMAGE_CHECKIMAGEBYLANTYPE_OFFSET UNITYSDK_OFFSET(0xBAD7AE0)
#define MIHOYO_HYG_LOCALIZATION_MONOLOCALIZEDIMAGE_CHECKIMAGECOMPONENT_OFFSET UNITYSDK_OFFSET(0xBAD7CC0)
#define MIHOYO_HYG_LOCALIZATION_MONOLOCALIZEDIMAGE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xBAD7A10)
#define MIHOYO_HYG_LOCALIZATION_MONOLOCALIZEDIMAGE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBAD7730)
#define MIHOYO_HYG_LOCALIZATION_MONOLOCALIZEDIMAGE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBAD7E40)
#define MIHOYO_HYG_LOCALIZATION_MONOLOCALIZEDIMAGE_REFRESHIMAGE_OFFSET UNITYSDK_OFFSET(0xBAD7870)
#define MIHOYO_HYG_LOCALIZATION_MONOLOCALIZEDIMAGE_SETUPIMAGE_OFFSET UNITYSDK_OFFSET(0xBAD7FA0)
#define MIHOYO_HYG_LOCALIZATION_MONOLOCALIZEDIMAGE__CTOR_OFFSET UNITYSDK_OFFSET(0xBAD7E20)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int MonoLocalizedImage_TypeDefinitionIndex = 9863;

	class MonoLocalizedImage : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::String* relativePath; // 0x20
		::Proto::LanguageType _currLanType; // 0x28
		::System::UInt32 _handle; // 0x2C
		::UnityEngine::UI::Image* _image; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_MONOLOCALIZEDIMAGE__CTOR_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_MONOLOCALIZEDIMAGE_ONDISABLE_OFFSET))(this);
		}

		::System::Void RefreshImage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_MONOLOCALIZEDIMAGE_REFRESHIMAGE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_MONOLOCALIZEDIMAGE_ONDESTROY_OFFSET))(this);
		}

		::System::Void CheckImageByLanType(::Proto::LanguageType E51124EF3BBC92A7)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_MONOLOCALIZEDIMAGE_CHECKIMAGEBYLANTYPE_OFFSET))(this, E51124EF3BBC92A7);
		}

		::System::Void CheckImageComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_MONOLOCALIZEDIMAGE_CHECKIMAGECOMPONENT_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_MONOLOCALIZEDIMAGE_ONENABLE_OFFSET))(this);
		}

		::System::Void SetupImage(::System::String* BC2772C6F4507DEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_MONOLOCALIZEDIMAGE_SETUPIMAGE_OFFSET))(this, BC2772C6F4507DEE);
		}
	};
}
