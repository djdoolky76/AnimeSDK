#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Album { class AlbumManager_A318533D0C70E1F0; }
namespace miHoYo::HYG::Album { class MomentPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_F99BED30C95824AB_E6E7CEBBD50D6875_OFFSET UNITYSDK_OFFSET(0xC078850)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_F99BED30C95824AB__CTOR_OFFSET UNITYSDK_OFFSET(0xC06DCC0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_F99BED30C95824AB_TypeDefinitionIndex = 11377;

	class AlbumManager_F99BED30C95824AB : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumManager_A318533D0C70E1F0* E9A0623BF57EBCD1; // 0x10
		::System::Int32 A49D34EC4D431153; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_F99BED30C95824AB__CTOR_OFFSET))(this);
		}

		::System::Void E6E7CEBBD50D6875(::miHoYo::HYG::Album::MomentPhoto* A39B707EBC248069, ::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Album::MomentPhoto*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_F99BED30C95824AB_E6E7CEBBD50D6875_OFFSET))(this, A39B707EBC248069, B43ACA30C7AD4716);
		}
	};
}
