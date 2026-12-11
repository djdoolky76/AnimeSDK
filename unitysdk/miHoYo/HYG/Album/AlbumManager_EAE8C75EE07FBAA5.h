#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Album { class AlbumManager; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_EAE8C75EE07FBAA5_FD8D12CD60E320E6_OFFSET UNITYSDK_OFFSET(0xC077B10)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_EAE8C75EE07FBAA5__CTOR_OFFSET UNITYSDK_OFFSET(0xC064B60)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_EAE8C75EE07FBAA5_TypeDefinitionIndex = 11362;

	class AlbumManager_EAE8C75EE07FBAA5 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::Album::AlbumManager* BC616BB28EA26010; // 0x18
		::System::String* F09D0AB7E4ED58F9; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_EAE8C75EE07FBAA5__CTOR_OFFSET))(this);
		}

		::System::Void FD8D12CD60E320E6(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_EAE8C75EE07FBAA5_FD8D12CD60E320E6_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
