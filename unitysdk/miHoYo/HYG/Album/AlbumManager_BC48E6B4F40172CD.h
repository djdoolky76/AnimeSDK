#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_BC48E6B4F40172CD_AC90344A0D6DBFF3_OFFSET UNITYSDK_OFFSET(0xC078AB0)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_BC48E6B4F40172CD_B891E1F6DA6591A8_OFFSET UNITYSDK_OFFSET(0xC078C80)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_BC48E6B4F40172CD__CTOR_OFFSET UNITYSDK_OFFSET(0xC075410)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_BC48E6B4F40172CD_TypeDefinitionIndex = 11379;

	class AlbumManager_BC48E6B4F40172CD : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* FAFC3BDBE8F7FC79; // 0x10
		::System::Action_2<::System::Boolean, ::miHoYo::HYG::Album::AlbumPhoto*>* B3D271288425E9AB; // 0x18
		::miHoYo::HYG::Album::AlbumPhoto* A14C7191D9D6B960; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_BC48E6B4F40172CD__CTOR_OFFSET))(this);
		}

		::System::Void AC90344A0D6DBFF3(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_BC48E6B4F40172CD_AC90344A0D6DBFF3_OFFSET))(this, B43ACA30C7AD4716);
		}

		::System::Void B891E1F6DA6591A8(::System::Boolean BB5AD979A647493D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_BC48E6B4F40172CD_B891E1F6DA6591A8_OFFSET))(this, BB5AD979A647493D);
		}
	};
}
