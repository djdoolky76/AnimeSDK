#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Album/FavoriteErrorCode.h"

namespace Proto { class PhotoUnlikeRsp; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Album { class AlbumManager; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_AF5C1AC709EC91A0_EEBE2F89C4B24577_OFFSET UNITYSDK_OFFSET(0xC079A40)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_AF5C1AC709EC91A0__CTOR_OFFSET UNITYSDK_OFFSET(0xC06FE40)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_AF5C1AC709EC91A0_TypeDefinitionIndex = 11390;

	class AlbumManager_AF5C1AC709EC91A0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumManager* BC616BB28EA26010; // 0x10
		::System::Action_2<::miHoYo::HYG::Album::FavoriteErrorCode, ::System::Boolean>* B3D271288425E9AB; // 0x18
		::miHoYo::HYG::Album::AlbumPhoto* B988560CD25E28BE; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_AF5C1AC709EC91A0__CTOR_OFFSET))(this);
		}

		::System::Void EEBE2F89C4B24577(::Proto::PhotoUnlikeRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoUnlikeRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_AF5C1AC709EC91A0_EEBE2F89C4B24577_OFFSET))(this, B211F7802949BF11);
		}
	};
}
