#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Album { class AlbumManager; }
namespace miHoYo::HYG::Album { class MomentPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E570511242999A6A_FC3136DA803FC8F8_OFFSET UNITYSDK_OFFSET(0xC0787D0)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E570511242999A6A__CTOR_OFFSET UNITYSDK_OFFSET(0xC061C50)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_E570511242999A6A_TypeDefinitionIndex = 11375;

	class AlbumManager_E570511242999A6A : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::MomentPhoto* A39B707EBC248069; // 0x10
		::System::Action_2<::miHoYo::HYG::Album::MomentPhoto*, ::System::Boolean>* B3D271288425E9AB; // 0x18
		::miHoYo::HYG::Album::AlbumManager* BC616BB28EA26010; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E570511242999A6A__CTOR_OFFSET))(this);
		}

		::System::Void FC3136DA803FC8F8(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E570511242999A6A_FC3136DA803FC8F8_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
