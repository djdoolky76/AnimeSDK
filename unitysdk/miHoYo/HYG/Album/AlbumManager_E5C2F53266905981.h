#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Album/FavoriteErrorCode.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Album { class AlbumManager; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E5C2F53266905981_AF73CA141625392F_OFFSET UNITYSDK_OFFSET(0xC079770)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E5C2F53266905981__CTOR_OFFSET UNITYSDK_OFFSET(0xC0634F0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_E5C2F53266905981_TypeDefinitionIndex = 11388;

	class AlbumManager_E5C2F53266905981 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumManager* BC616BB28EA26010; // 0x10
		::System::Action_2<::miHoYo::HYG::Album::FavoriteErrorCode, ::System::Boolean>* B3D271288425E9AB; // 0x18
		::miHoYo::HYG::Album::AlbumPhoto* B988560CD25E28BE; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E5C2F53266905981__CTOR_OFFSET))(this);
		}

		::System::Void AF73CA141625392F(::System::Boolean B43ACA30C7AD4716, ::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E5C2F53266905981_AF73CA141625392F_OFFSET))(this, B43ACA30C7AD4716, E072C1C6AEFA83C0);
		}
	};
}
