#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FF4A6C0B12563254_FailReason.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_E94400D7AB1C8C0F_AE605C35D799F2C2_OFFSET UNITYSDK_OFFSET(0x8646580)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_E94400D7AB1C8C0F_F87B5FAD1B25B576_OFFSET UNITYSDK_OFFSET(0x8646570)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x8646520)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x8646560)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int CloudCachedPhoto_E94400D7AB1C8C0F_TypeDefinitionIndex = 265;

	class CloudCachedPhoto_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::System::Action_1<::System::Object*>** StaticGet_A81B8A879DC79610()
		{
			return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CloudCachedPhoto_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6190, 2);
		}
		static ::System::Action_1<::System::Object*>** StaticGet_E875A9E82B42786E()
		{
			return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CloudCachedPhoto_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6198, 2);
		}
		static ::miHoYo::HYG::Album::CloudCachedPhoto_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::Album::CloudCachedPhoto_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(CloudCachedPhoto_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x61A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Void F87B5FAD1B25B576(::FF4A6C0B12563254_FailReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::FF4A6C0B12563254_FailReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_E94400D7AB1C8C0F_F87B5FAD1B25B576_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void AE605C35D799F2C2(::FF4A6C0B12563254_FailReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::FF4A6C0B12563254_FailReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_E94400D7AB1C8C0F_AE605C35D799F2C2_OFFSET))(this, ABF0A19B81CAB3C5);
		}
	};
}
