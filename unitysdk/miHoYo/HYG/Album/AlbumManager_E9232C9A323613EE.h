#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Album/FavoriteErrorCode.h"

namespace Proto { class PhotoLikeRsp; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Album { class AlbumManager; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E9232C9A323613EE_B928AC5EF5EDC3FD_OFFSET UNITYSDK_OFFSET(0xC079820)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E9232C9A323613EE__CTOR_OFFSET UNITYSDK_OFFSET(0xC077510)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_E9232C9A323613EE_TypeDefinitionIndex = 11389;

	class AlbumManager_E9232C9A323613EE : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumManager* BC616BB28EA26010; // 0x10
		::System::Action_2<::miHoYo::HYG::Album::FavoriteErrorCode, ::System::Boolean>* B3D271288425E9AB; // 0x18
		::miHoYo::HYG::Album::AlbumPhoto* B988560CD25E28BE; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E9232C9A323613EE__CTOR_OFFSET))(this);
		}

		::System::Void B928AC5EF5EDC3FD(::Proto::PhotoLikeRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoLikeRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E9232C9A323613EE_B928AC5EF5EDC3FD_OFFSET))(this, B211F7802949BF11);
		}
	};
}
