#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class RecordPlayerPhotoAliasRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Album { class AlbumManager; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_EA1E8D9690107FC3_E1C3979D0A37A0B1_OFFSET UNITYSDK_OFFSET(0xC078DB0)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_EA1E8D9690107FC3__CTOR_OFFSET UNITYSDK_OFFSET(0xC06FE10)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_EA1E8D9690107FC3_TypeDefinitionIndex = 11381;

	class AlbumManager_EA1E8D9690107FC3 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumManager* BC616BB28EA26010; // 0x10
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_EA1E8D9690107FC3__CTOR_OFFSET))(this);
		}

		::System::Void E1C3979D0A37A0B1(::Proto::RecordPlayerPhotoAliasRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RecordPlayerPhotoAliasRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_EA1E8D9690107FC3_E1C3979D0A37A0B1_OFFSET))(this, B211F7802949BF11);
		}
	};
}
