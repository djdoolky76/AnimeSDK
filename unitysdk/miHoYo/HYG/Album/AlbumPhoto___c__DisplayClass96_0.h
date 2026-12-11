#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Func_1; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMPHOTO___C__DISPLAYCLASS96_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD29E7F0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO___C__DISPLAYCLASS96_0__UPLOADNEWCOPYTOCLOUD_B__0_OFFSET UNITYSDK_OFFSET(0xD2A1D00)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumPhoto___c__DisplayClass96_0_TypeDefinitionIndex = 17870;

	class AlbumPhoto___c__DisplayClass96_0 : public ::System::Object
	{
	public:
		::System::Func_1<::System::Boolean>* canContinue; // 0x10
		::miHoYo::HYG::Album::AlbumPhoto* __4__this; // 0x18
		::System::Action_2<::System::Boolean, ::System::String*>* callback; // 0x20
		::Il2CppArray<::System::Byte>* photoBytes; // 0x28
		::System::String* contentMd5Base64; // 0x30
		::System::UInt64 uploadingPhotoId; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO___C__DISPLAYCLASS96_0__CTOR_OFFSET))(this);
		}

		::System::Void _UploadNewCopyToCloud_b__0(::System::Boolean B43ACA30C7AD4716, ::System::String* E1507C4815E58321, ::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO___C__DISPLAYCLASS96_0__UPLOADNEWCOPYTOCLOUD_B__0_OFFSET))(this, B43ACA30C7AD4716, E1507C4815E58321, E072C1C6AEFA83C0);
		}
	};
}
