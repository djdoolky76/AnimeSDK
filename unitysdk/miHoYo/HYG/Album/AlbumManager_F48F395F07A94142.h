#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Album { class AlbumManager; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_F48F395F07A94142_A99AE33958FDCE13_OFFSET UNITYSDK_OFFSET(0xC077AB0)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_F48F395F07A94142__CTOR_OFFSET UNITYSDK_OFFSET(0xC074AC0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_F48F395F07A94142_TypeDefinitionIndex = 11361;

	class AlbumManager_F48F395F07A94142 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::Album::AlbumPhoto* AE288ECF29E4A354; // 0x18
		::miHoYo::HYG::Album::AlbumManager* BC616BB28EA26010; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_F48F395F07A94142__CTOR_OFFSET))(this);
		}

		::System::Void A99AE33958FDCE13(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_F48F395F07A94142_A99AE33958FDCE13_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
