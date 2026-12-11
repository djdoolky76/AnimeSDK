#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Album { class AlbumManager; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_F713296E6362F85D_E689F2A097DABE49_OFFSET UNITYSDK_OFFSET(0xC0793F0)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_F713296E6362F85D__CTOR_OFFSET UNITYSDK_OFFSET(0xC06B860)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_F713296E6362F85D_TypeDefinitionIndex = 11385;

	class AlbumManager_F713296E6362F85D : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumManager* BC616BB28EA26010; // 0x10
		::miHoYo::HYG::Album::AlbumPhoto* EC20C237E0411F74; // 0x18
		::System::Action_1<::System::UInt64>* B3D271288425E9AB; // 0x20
		::System::UInt64 EEBCA34FA7393546; // 0x28
		::System::UInt32 E4E28AFF57F21B8A; // 0x30
		::System::UInt32 E482C605E5D49F58; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_F713296E6362F85D__CTOR_OFFSET))(this);
		}

		::System::Void E689F2A097DABE49(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_F713296E6362F85D_E689F2A097DABE49_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
