#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_AED7907E278F734E_F66526F135B5DC95_OFFSET UNITYSDK_OFFSET(0xC0781C0)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_AED7907E278F734E__CTOR_OFFSET UNITYSDK_OFFSET(0xC076C70)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_AED7907E278F734E_TypeDefinitionIndex = 11369;

	class AlbumManager_AED7907E278F734E : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumPhoto* E89416CE6C84FD23; // 0x10
		::System::Action_2<::System::Boolean, ::miHoYo::HYG::Album::AlbumPhoto*>* B3D271288425E9AB; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_AED7907E278F734E__CTOR_OFFSET))(this);
		}

		::System::Void F66526F135B5DC95(::System::Boolean B43ACA30C7AD4716, ::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_AED7907E278F734E_F66526F135B5DC95_OFFSET))(this, B43ACA30C7AD4716, E072C1C6AEFA83C0);
		}
	};
}
