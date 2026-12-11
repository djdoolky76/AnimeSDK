#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Album { class AlbumManager; }
namespace miHoYo::HYG::Album { class MomentPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_F1EB203F764285F1_BD85A66CA7D25D67_OFFSET UNITYSDK_OFFSET(0xC078750)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_F1EB203F764285F1__CTOR_OFFSET UNITYSDK_OFFSET(0xC073240)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_F1EB203F764285F1_TypeDefinitionIndex = 11374;

	class AlbumManager_F1EB203F764285F1 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumManager* BC616BB28EA26010; // 0x10
		::miHoYo::HYG::Album::MomentPhoto* A39B707EBC248069; // 0x18
		::System::Action_2<::miHoYo::HYG::Album::MomentPhoto*, ::System::Boolean>* B3D271288425E9AB; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_F1EB203F764285F1__CTOR_OFFSET))(this);
		}

		::System::Void BD85A66CA7D25D67(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_F1EB203F764285F1_BD85A66CA7D25D67_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
