#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::Album { class CloudCachedPhoto; }

#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_AE9A71C24B37AA73_FA9ABAB81458B3F7_OFFSET UNITYSDK_OFFSET(0x8646890)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_AE9A71C24B37AA73__CTOR_OFFSET UNITYSDK_OFFSET(0x8646880)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int CloudCachedPhoto_AE9A71C24B37AA73_TypeDefinitionIndex = 268;

	class CloudCachedPhoto_AE9A71C24B37AA73 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::CloudCachedPhoto* BC616BB28EA26010; // 0x10
		::System::String* E072C1C6AEFA83C0; // 0x18
		::System::Int32 BA5D5CDA73A672EC; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_AE9A71C24B37AA73__CTOR_OFFSET))(this);
		}

		::System::Void FA9ABAB81458B3F7(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_AE9A71C24B37AA73_FA9ABAB81458B3F7_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
