#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/UnityEngine/UI/Image.h"

namespace System { class String; }
namespace miHoYo::HYG::Load { class AssetLoadProxy; }

#define MIHOYO_HYG_UI_IMAGEEX_AWAKE_OFFSET UNITYSDK_OFFSET(0xB453820)
#define MIHOYO_HYG_UI_IMAGEEX_CHECKIMAGEBYLANTYPE_OFFSET UNITYSDK_OFFSET(0xB454120)
#define MIHOYO_HYG_UI_IMAGEEX_ENSUREASSETLOADPROXY_OFFSET UNITYSDK_OFFSET(0xB453A70)
#define MIHOYO_HYG_UI_IMAGEEX_GET_ISDYNAMICIMAGE_OFFSET UNITYSDK_OFFSET(0xB453810)
#define MIHOYO_HYG_UI_IMAGEEX_LOADDYNAMICSPRITE_OFFSET UNITYSDK_OFFSET(0xB453B40)
#define MIHOYO_HYG_UI_IMAGEEX_LOCONDESTROY_OFFSET UNITYSDK_OFFSET(0xB454580)
#define MIHOYO_HYG_UI_IMAGEEX_LOCONDISABLE_OFFSET UNITYSDK_OFFSET(0xB453ED0)
#define MIHOYO_HYG_UI_IMAGEEX_LOCONENABLE_OFFSET UNITYSDK_OFFSET(0xB453FF0)
#define MIHOYO_HYG_UI_IMAGEEX_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB4543C0)
#define MIHOYO_HYG_UI_IMAGEEX_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB454800)
#define MIHOYO_HYG_UI_IMAGEEX_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB4542C0)
#define MIHOYO_HYG_UI_IMAGEEX_REFRESHIMAGE_OFFSET UNITYSDK_OFFSET(0xB453BE0)
#define MIHOYO_HYG_UI_IMAGEEX_SETUPIMAGE_OFFSET UNITYSDK_OFFSET(0xB454660)
#define MIHOYO_HYG_UI_IMAGEEX_SET_ISDYNAMICIMAGE_OFFSET UNITYSDK_OFFSET(0xB453E50)
#define MIHOYO_HYG_UI_IMAGEEX__CTOR_OFFSET UNITYSDK_OFFSET(0xB453E60)
#define MIHOYO_HYG_UI_IMAGEEX___IFIXBASEPROXY_AWAKE_OFFSET UNITYSDK_OFFSET(0xB454650)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ImageEx_TypeDefinitionIndex = 918;

	class ImageEx : public ::UnityEngine::UI::Image
	{
	public:
		::System::Boolean _isDynamicImage; // 0x118
		::System::Byte _padding0[0x7];
		::System::String* _cachedSpritePath; // 0x120
		::miHoYo::HYG::Load::AssetLoadProxy* _assetLoadProxy; // 0x128
		::System::Boolean enableLocalize; // 0x130
		::System::Byte _padding1[0x7];
		::System::String* relativePath; // 0x138
		::Proto::LanguageType _currLanType; // 0x140
		::System::UInt32 _handle; // 0x144

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEEX__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsDynamicImage()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEEX_GET_ISDYNAMICIMAGE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEEX_AWAKE_OFFSET))(this);
		}

		::System::Void RefreshImage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEEX_REFRESHIMAGE_OFFSET))(this);
		}

		::System::Void set_IsDynamicImage(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEEX_SET_ISDYNAMICIMAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void EnsureAssetLoadProxy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEEX_ENSUREASSETLOADPROXY_OFFSET))(this);
		}

		::System::Void LocOnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEEX_LOCONDISABLE_OFFSET))(this);
		}

		::System::Void LocOnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEEX_LOCONENABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEEX_ONENABLE_OFFSET))(this);
		}

		::System::Void LoadDynamicSprite()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEEX_LOADDYNAMICSPRITE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEEX_ONDESTROY_OFFSET))(this);
		}

		::System::Void LocOnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEEX_LOCONDESTROY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEEX___IFIXBASEPROXY_AWAKE_OFFSET))(this);
		}

		::System::Void SetupImage(::System::String* BC2772C6F4507DEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEEX_SETUPIMAGE_OFFSET))(this, BC2772C6F4507DEE);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEEX_ONDISABLE_OFFSET))(this);
		}

		::System::Void CheckImageByLanType(::Proto::LanguageType E51124EF3BBC92A7)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEEX_CHECKIMAGEBYLANTYPE_OFFSET))(this, E51124EF3BBC92A7);
		}
	};
}
