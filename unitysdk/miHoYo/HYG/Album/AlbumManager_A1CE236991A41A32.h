#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Album { class AlbumManager_E3B7AA3C77670CAA; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_A1CE236991A41A32_A3C23535917EE511_OFFSET UNITYSDK_OFFSET(0xC0780C0)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_A1CE236991A41A32__CTOR_OFFSET UNITYSDK_OFFSET(0xC0780B0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_A1CE236991A41A32_TypeDefinitionIndex = 11366;

	class AlbumManager_A1CE236991A41A32 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumManager_E3B7AA3C77670CAA* E9A0623BF57EBCD1; // 0x10
		::System::Boolean F2CD5479652AE2A5; // 0x18
		::System::Boolean ABB2C68E32D2B55B; // 0x19
		::System::Boolean AA2133C2A543EA1D; // 0x1A

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_A1CE236991A41A32__CTOR_OFFSET))(this);
		}

		::System::Void A3C23535917EE511(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_A1CE236991A41A32_A3C23535917EE511_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
