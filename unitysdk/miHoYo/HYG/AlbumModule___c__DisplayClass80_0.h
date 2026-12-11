#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class AlbumModule; }

#define MIHOYO_HYG_ALBUMMODULE___C__DISPLAYCLASS80_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9FD2170)
#define MIHOYO_HYG_ALBUMMODULE___C__DISPLAYCLASS80_0__STARTUPLOADHASHSYNC_B__0_OFFSET UNITYSDK_OFFSET(0x9FD6D50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AlbumModule___c__DisplayClass80_0_TypeDefinitionIndex = 23573;

	class AlbumModule___c__DisplayClass80_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::AlbumModule* __4__this; // 0x10
		::System::String* playerUid; // 0x18
		::System::Int32 generation; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE___C__DISPLAYCLASS80_0__CTOR_OFFSET))(this);
		}

		::System::Void _StartUploadHashSync_b__0(::System::Collections::Generic::List_1<::System::String*>* A86691B4DE0FF214)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE___C__DISPLAYCLASS80_0__STARTUPLOADHASHSYNC_B__0_OFFSET))(this, A86691B4DE0FF214);
		}
	};
}
