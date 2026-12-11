#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_EAF26C023184C2D8_A1275AEC2A2C2B0F_OFFSET UNITYSDK_OFFSET(0xC077FC0)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_EAF26C023184C2D8_F09D7A0C9CEDE881_OFFSET UNITYSDK_OFFSET(0xC077DE0)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_EAF26C023184C2D8_FFC3BAD67C7E2F29_OFFSET UNITYSDK_OFFSET(0xC078040)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_EAF26C023184C2D8__CTOR_OFFSET UNITYSDK_OFFSET(0xC06C490)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_EAF26C023184C2D8_TypeDefinitionIndex = 11364;

	class AlbumManager_EAF26C023184C2D8 : public ::System::Object
	{
	public:
		::System::Action_2<::System::Boolean, ::miHoYo::HYG::Album::AlbumPhoto*>* B3D271288425E9AB; // 0x10
		::System::Action_1<::System::Boolean>* A27465F9BA11144A; // 0x18
		::miHoYo::HYG::Album::AlbumPhoto* E89416CE6C84FD23; // 0x20
		::System::UInt32 B5E838D11F7E6DA5; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_EAF26C023184C2D8__CTOR_OFFSET))(this);
		}

		::System::Void F09D7A0C9CEDE881(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_EAF26C023184C2D8_F09D7A0C9CEDE881_OFFSET))(this, B43ACA30C7AD4716);
		}

		::System::Void A1275AEC2A2C2B0F()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_EAF26C023184C2D8_A1275AEC2A2C2B0F_OFFSET))(this);
		}

		::System::Void FFC3BAD67C7E2F29(::System::Boolean BB5AD979A647493D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_EAF26C023184C2D8_FFC3BAD67C7E2F29_OFFSET))(this, BB5AD979A647493D);
		}
	};
}
