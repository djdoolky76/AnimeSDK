#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Album { class AlbumManager; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E95E870A36A1B1CA_ABF279313F0F3FBB_OFFSET UNITYSDK_OFFSET(0xC07A250)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E95E870A36A1B1CA__CTOR_OFFSET UNITYSDK_OFFSET(0xC06A090)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_E95E870A36A1B1CA_TypeDefinitionIndex = 11399;

	class AlbumManager_E95E870A36A1B1CA : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumPhoto* AE288ECF29E4A354; // 0x10
		::System::Action_2<::System::Boolean, ::miHoYo::HYG::Album::AlbumPhoto*>* B3D271288425E9AB; // 0x18
		::miHoYo::HYG::Album::AlbumManager* BC616BB28EA26010; // 0x20
		::System::UInt64 EEBCA34FA7393546; // 0x28
		::System::UInt32 BFA0ABB77B2B4D99; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E95E870A36A1B1CA__CTOR_OFFSET))(this);
		}

		::System::Void ABF279313F0F3FBB(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E95E870A36A1B1CA_ABF279313F0F3FBB_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
