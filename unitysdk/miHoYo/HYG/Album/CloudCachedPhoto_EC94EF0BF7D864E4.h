#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::Album { class CloudCachedPhoto; }

#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_EC94EF0BF7D864E4_A38E374814B9778E_OFFSET UNITYSDK_OFFSET(0x8646D80)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_EC94EF0BF7D864E4__CTOR_OFFSET UNITYSDK_OFFSET(0x8646D70)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int CloudCachedPhoto_EC94EF0BF7D864E4_TypeDefinitionIndex = 269;

	class CloudCachedPhoto_EC94EF0BF7D864E4 : public ::System::Object
	{
	public:
		::System::String* E072C1C6AEFA83C0; // 0x10
		::miHoYo::HYG::Album::CloudCachedPhoto* BC616BB28EA26010; // 0x18
		::System::Int32 BA5D5CDA73A672EC; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_EC94EF0BF7D864E4__CTOR_OFFSET))(this);
		}

		::System::Void A38E374814B9778E(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_EC94EF0BF7D864E4_A38E374814B9778E_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
