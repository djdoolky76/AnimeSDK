#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_B7A72B88EFC30AA0_F1DCCD75C1B6E743_OFFSET UNITYSDK_OFFSET(0xC0796A0)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_B7A72B88EFC30AA0__CTOR_OFFSET UNITYSDK_OFFSET(0xC0696D0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_B7A72B88EFC30AA0_TypeDefinitionIndex = 11386;

	class AlbumManager_B7A72B88EFC30AA0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumPhoto* A39B707EBC248069; // 0x10
		::System::Action_2<::System::Boolean, ::System::String*>* EF174816267C8F35; // 0x18
		::System::Int32 F5055ED10F7D31B6; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_B7A72B88EFC30AA0__CTOR_OFFSET))(this);
		}

		::System::Void F1DCCD75C1B6E743(::System::Boolean B43ACA30C7AD4716, ::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_B7A72B88EFC30AA0_F1DCCD75C1B6E743_OFFSET))(this, B43ACA30C7AD4716, E072C1C6AEFA83C0);
		}
	};
}
