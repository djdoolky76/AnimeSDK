#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NPath.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ALBUM_ALBUMPHOTO___C__DISPLAYCLASS87_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD2A0F90)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO___C__DISPLAYCLASS87_0__SAVEPHOTOTOPHOTOALBUM_B__1_OFFSET UNITYSDK_OFFSET(0xD2A1CC0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO___C__DISPLAYCLASS87_0__SAVEPHOTOTOPHOTOALBUM_G__DELETETEMPPHOTO_0_OFFSET UNITYSDK_OFFSET(0xD2A1B80)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumPhoto___c__DisplayClass87_0_TypeDefinitionIndex = 17869;

	class AlbumPhoto___c__DisplayClass87_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* callback; // 0x10
		::miHoYo::HYG::NPath photoTempPath; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO___C__DISPLAYCLASS87_0__CTOR_OFFSET))(this);
		}

		::System::Void _SavePhotoToPhotoAlbum_g__DeleteTempPhoto_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO___C__DISPLAYCLASS87_0__SAVEPHOTOTOPHOTOALBUM_G__DELETETEMPPHOTO_0_OFFSET))(this);
		}

		::System::Void _SavePhotoToPhotoAlbum_b__1(::System::Boolean B43ACA30C7AD4716, ::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO___C__DISPLAYCLASS87_0__SAVEPHOTOTOPHOTOALBUM_B__1_OFFSET))(this, B43ACA30C7AD4716, F3750C4E81B54C2E);
		}
	};
}
