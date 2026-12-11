#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class PhotoUnlikeRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class AlbumModule; }

#define MIHOYO_HYG_ALBUMMODULE___C__DISPLAYCLASS45_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9FD4A00)
#define MIHOYO_HYG_ALBUMMODULE___C__DISPLAYCLASS45_0__UNLIKEPHOTO_B__0_OFFSET UNITYSDK_OFFSET(0x9FD6B50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AlbumModule___c__DisplayClass45_0_TypeDefinitionIndex = 23570;

	class AlbumModule___c__DisplayClass45_0 : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::PhotoUnlikeRsp*>* callback; // 0x10
		::miHoYo::HYG::AlbumModule* __4__this; // 0x18
		::System::UInt64 photoId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE___C__DISPLAYCLASS45_0__CTOR_OFFSET))(this);
		}

		::System::Void _UnlikePhoto_b__0(::Proto::PhotoUnlikeRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoUnlikeRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE___C__DISPLAYCLASS45_0__UNLIKEPHOTO_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
