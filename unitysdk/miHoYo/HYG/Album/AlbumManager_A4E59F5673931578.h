#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::Album { class AlbumManager_B4CF13CF8DAE8591; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_A4E59F5673931578_A8360B8CB6670434_OFFSET UNITYSDK_OFFSET(0xC078490)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_A4E59F5673931578__CTOR_OFFSET UNITYSDK_OFFSET(0xC067890)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_A4E59F5673931578_TypeDefinitionIndex = 11372;

	class AlbumManager_A4E59F5673931578 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumManager_B4CF13CF8DAE8591* E9A0623BF57EBCD1; // 0x10
		::System::Int32 E767592AD52FC353; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_A4E59F5673931578__CTOR_OFFSET))(this);
		}

		::System::Void A8360B8CB6670434(::System::Boolean B43ACA30C7AD4716, ::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_A4E59F5673931578_A8360B8CB6670434_OFFSET))(this, B43ACA30C7AD4716, E072C1C6AEFA83C0);
		}
	};
}
