#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Texture2D; }

#define MIHOYO_HYG_ALBUM_ALBUMPHOTO___C__DISPLAYCLASS77_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD29E260)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO___C__DISPLAYCLASS77_0__SAVEPHOTO_B__0_OFFSET UNITYSDK_OFFSET(0xD2A1730)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumPhoto___c__DisplayClass77_0_TypeDefinitionIndex = 17868;

	class AlbumPhoto___c__DisplayClass77_0 : public ::System::Object
	{
	public:
		::System::String* uploadFilePath; // 0x10
		::System::String* thumbnailFilePath; // 0x18
		::System::String* photoFilePath; // 0x20
		::System::Action_1<::System::Boolean>* callback; // 0x28
		::System::UInt64 savingPhotoId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO___C__DISPLAYCLASS77_0__CTOR_OFFSET))(this);
		}

		::System::Void _SavePhoto_b__0(::UnityEngine::Texture2D* E61A2EEE1E3B2FB2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO___C__DISPLAYCLASS77_0__SAVEPHOTO_B__0_OFFSET))(this, E61A2EEE1E3B2FB2);
		}
	};
}
