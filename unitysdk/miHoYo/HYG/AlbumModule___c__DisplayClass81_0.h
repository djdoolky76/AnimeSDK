#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class UploadImageHashSyncRsp; }
namespace System { class String; }
namespace miHoYo::HYG { class AlbumModule; }

#define MIHOYO_HYG_ALBUMMODULE___C__DISPLAYCLASS81_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9FD58A0)
#define MIHOYO_HYG_ALBUMMODULE___C__DISPLAYCLASS81_0__SENDUPLOADHASHSYNC_B__0_OFFSET UNITYSDK_OFFSET(0x9FD6DD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AlbumModule___c__DisplayClass81_0_TypeDefinitionIndex = 23574;

	class AlbumModule___c__DisplayClass81_0 : public ::System::Object
	{
	public:
		::System::String* playerUid; // 0x10
		::miHoYo::HYG::AlbumModule* __4__this; // 0x18
		::System::Int32 generation; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE___C__DISPLAYCLASS81_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendUploadHashSync_b__0(::Proto::UploadImageHashSyncRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadImageHashSyncRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE___C__DISPLAYCLASS81_0__SENDUPLOADHASHSYNC_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
