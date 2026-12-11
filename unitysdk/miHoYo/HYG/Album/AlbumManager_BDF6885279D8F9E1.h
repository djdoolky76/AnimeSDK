#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Album { class AlbumManager; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_BDF6885279D8F9E1_B617EEE7101934DE_OFFSET UNITYSDK_OFFSET(0xC0779B0)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_BDF6885279D8F9E1__CTOR_OFFSET UNITYSDK_OFFSET(0xC074570)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_BDF6885279D8F9E1_TypeDefinitionIndex = 11360;

	class AlbumManager_BDF6885279D8F9E1 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumManager* BC616BB28EA26010; // 0x10
		::miHoYo::HYG::Album::AlbumPhoto* AE288ECF29E4A354; // 0x18
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_BDF6885279D8F9E1__CTOR_OFFSET))(this);
		}

		::System::Void B617EEE7101934DE(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_BDF6885279D8F9E1_B617EEE7101934DE_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
