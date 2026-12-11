#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace miHoYo::HYG::Album { class MomentPhoto; }

#define MIHOYO_HYG_ALBUM_MOMENTPHOTO___C__DISPLAYCLASS62_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC1105B0)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO___C__DISPLAYCLASS62_0__LOADTHUMBNAILWITHRETRY_B__0_OFFSET UNITYSDK_OFFSET(0xC110850)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO___C__DISPLAYCLASS62_0__LOADTHUMBNAILWITHRETRY_B__1_OFFSET UNITYSDK_OFFSET(0xC110A70)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int MomentPhoto___c__DisplayClass62_0_TypeDefinitionIndex = 11587;

	class MomentPhoto___c__DisplayClass62_0 : public ::System::Object
	{
	public:
		::System::Action* __9__1; // 0x10
		::miHoYo::HYG::Album::MomentPhoto* __4__this; // 0x18
		::System::Int32 attempt; // 0x20
		::System::Int32 version; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO___C__DISPLAYCLASS62_0__CTOR_OFFSET))(this);
		}

		::System::Void _LoadThumbnailWithRetry_b__0(::System::Boolean B43ACA30C7AD4716, ::System::String* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO___C__DISPLAYCLASS62_0__LOADTHUMBNAILWITHRETRY_B__0_OFFSET))(this, B43ACA30C7AD4716, FFBE49A82BA1ACC4);
		}

		::System::Void _LoadThumbnailWithRetry_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO___C__DISPLAYCLASS62_0__LOADTHUMBNAILWITHRETRY_B__1_OFFSET))(this);
		}
	};
}
