#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class MuseumSetDisplayRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class GalleryModule; }

#define MIHOYO_HYG_GALLERYMODULE___C__DISPLAYCLASS178_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB4D6DE0)
#define MIHOYO_HYG_GALLERYMODULE___C__DISPLAYCLASS178_0__SENDMUSEUMSETDISPLAYREQ_B__0_OFFSET UNITYSDK_OFFSET(0xB4DD610)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryModule___c__DisplayClass178_0_TypeDefinitionIndex = 7632;

	class GalleryModule___c__DisplayClass178_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::GalleryModule* __4__this; // 0x10
		::System::Action_1<::System::Int32>* callback; // 0x18
		::System::UInt32 itemConfId; // 0x20
		::System::Boolean isDisplay; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE___C__DISPLAYCLASS178_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendMuseumSetDisplayReq_b__0(::Proto::MuseumSetDisplayRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumSetDisplayRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE___C__DISPLAYCLASS178_0__SENDMUSEUMSETDISPLAYREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
