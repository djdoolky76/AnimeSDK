#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class QueryPlayerPhotoAliasRsp; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace miHoYo::HYG::Album { class AlbumManager; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_FB3B985329009AFE_B49479F77CB14A76_OFFSET UNITYSDK_OFFSET(0xC079070)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_FB3B985329009AFE__CTOR_OFFSET UNITYSDK_OFFSET(0xC073AD0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_FB3B985329009AFE_TypeDefinitionIndex = 11383;

	class AlbumManager_FB3B985329009AFE : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumManager* BC616BB28EA26010; // 0x10
		::System::Action_3<::System::Boolean, ::System::String*, ::System::Int64>* B3D271288425E9AB; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_FB3B985329009AFE__CTOR_OFFSET))(this);
		}

		::System::Void B49479F77CB14A76(::Proto::QueryPlayerPhotoAliasRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryPlayerPhotoAliasRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_FB3B985329009AFE_B49479F77CB14A76_OFFSET))(this, B211F7802949BF11);
		}
	};
}
