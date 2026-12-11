#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Album { class AlbumManager; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_A9BB9C998FF9C1A5_E27D1FC7A0B26A3B_OFFSET UNITYSDK_OFFSET(0xC07A000)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_A9BB9C998FF9C1A5__CTOR_OFFSET UNITYSDK_OFFSET(0xC06E140)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_A9BB9C998FF9C1A5_TypeDefinitionIndex = 11395;

	class AlbumManager_A9BB9C998FF9C1A5 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumManager* BC616BB28EA26010; // 0x10
		::miHoYo::HYG::Album::AlbumPhoto* B988560CD25E28BE; // 0x18
		::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_A9BB9C998FF9C1A5__CTOR_OFFSET))(this);
		}

		::System::Void E27D1FC7A0B26A3B(::System::Boolean B43ACA30C7AD4716, ::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_A9BB9C998FF9C1A5_E27D1FC7A0B26A3B_OFFSET))(this, B43ACA30C7AD4716, E072C1C6AEFA83C0);
		}
	};
}
