#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::Album { class AlbumManager_E139CEAAB6C68CB1; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_B93F4EE76CFFF584_B7D6FE3E1AF3CC8A_OFFSET UNITYSDK_OFFSET(0xC079D10)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_B93F4EE76CFFF584__CTOR_OFFSET UNITYSDK_OFFSET(0xC0735E0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_B93F4EE76CFFF584_TypeDefinitionIndex = 11393;

	class AlbumManager_B93F4EE76CFFF584 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumManager_E139CEAAB6C68CB1* E9A0623BF57EBCD1; // 0x10
		::System::Int32 E767592AD52FC353; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_B93F4EE76CFFF584__CTOR_OFFSET))(this);
		}

		::System::Void B7D6FE3E1AF3CC8A(::System::Boolean B43ACA30C7AD4716, ::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_B93F4EE76CFFF584_B7D6FE3E1AF3CC8A_OFFSET))(this, B43ACA30C7AD4716, E072C1C6AEFA83C0);
		}
	};
}
