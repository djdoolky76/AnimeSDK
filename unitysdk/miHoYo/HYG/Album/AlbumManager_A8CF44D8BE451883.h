#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Album { class AlbumManager; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_A8CF44D8BE451883_B6F13E080F5B7870_OFFSET UNITYSDK_OFFSET(0xC078910)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_A8CF44D8BE451883__CTOR_OFFSET UNITYSDK_OFFSET(0xC06E930)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_A8CF44D8BE451883_TypeDefinitionIndex = 11378;

	class AlbumManager_A8CF44D8BE451883 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumManager* BC616BB28EA26010; // 0x10
		::System::String* F09D0AB7E4ED58F9; // 0x18
		::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_A8CF44D8BE451883__CTOR_OFFSET))(this);
		}

		::System::Void B6F13E080F5B7870(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_A8CF44D8BE451883_B6F13E080F5B7870_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
