#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_F6903DB80029181B_BAB5E4CE05B4E2E0_OFFSET UNITYSDK_OFFSET(0xC07A0B0)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_F6903DB80029181B__CTOR_OFFSET UNITYSDK_OFFSET(0xC0688B0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_F6903DB80029181B_TypeDefinitionIndex = 11397;

	class AlbumManager_F6903DB80029181B : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10
		::System::Action_2<::System::Boolean, ::miHoYo::HYG::Album::AlbumPhoto*>* A887F9E0204CEED3; // 0x18
		::System::Int32 F2CD5479652AE2A5; // 0x20
		::System::Int32 EE7D43BC5EA4C344; // 0x24
		::System::Int32 A55775029F4A538B; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_F6903DB80029181B__CTOR_OFFSET))(this);
		}

		::System::Void BAB5E4CE05B4E2E0(::System::Boolean B43ACA30C7AD4716, ::miHoYo::HYG::Album::AlbumPhoto* AE288ECF29E4A354)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::Album::AlbumPhoto*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_F6903DB80029181B_BAB5E4CE05B4E2E0_OFFSET))(this, B43ACA30C7AD4716, AE288ECF29E4A354);
		}
	};
}
