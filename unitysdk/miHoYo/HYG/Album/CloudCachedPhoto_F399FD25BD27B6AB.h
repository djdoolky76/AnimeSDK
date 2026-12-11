#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::Album { class CloudCachedPhoto; }

#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_F399FD25BD27B6AB_A9149B682F5E9A8F_OFFSET UNITYSDK_OFFSET(0x8646EF0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_F399FD25BD27B6AB__CTOR_OFFSET UNITYSDK_OFFSET(0x8645D50)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int CloudCachedPhoto_F399FD25BD27B6AB_TypeDefinitionIndex = 270;

	class CloudCachedPhoto_F399FD25BD27B6AB : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::CloudCachedPhoto* BC616BB28EA26010; // 0x10
		::System::String* E072C1C6AEFA83C0; // 0x18
		::System::Int32 BA5D5CDA73A672EC; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_F399FD25BD27B6AB__CTOR_OFFSET))(this);
		}

		::System::Void A9149B682F5E9A8F(::System::Boolean B43ACA30C7AD4716, ::System::String* A09A51A467D3784E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_F399FD25BD27B6AB_A9149B682F5E9A8F_OFFSET))(this, B43ACA30C7AD4716, A09A51A467D3784E);
		}
	};
}
