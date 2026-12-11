#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Album { class AlbumManager; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_AE1C8B32B46C2309_A3785D186F7BEC82_OFFSET UNITYSDK_OFFSET(0xC07A0F0)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_AE1C8B32B46C2309__CTOR_OFFSET UNITYSDK_OFFSET(0xC073220)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_AE1C8B32B46C2309_TypeDefinitionIndex = 11398;

	class AlbumManager_AE1C8B32B46C2309 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumManager* BC616BB28EA26010; // 0x10
		::miHoYo::HYG::Album::AlbumPhoto* AE288ECF29E4A354; // 0x18
		::System::Action_2<::System::Boolean, ::miHoYo::HYG::Album::AlbumPhoto*>* B3D271288425E9AB; // 0x20
		::System::UInt32 BFA0ABB77B2B4D99; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_AE1C8B32B46C2309__CTOR_OFFSET))(this);
		}

		::System::Void A3785D186F7BEC82(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_AE1C8B32B46C2309_A3785D186F7BEC82_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
