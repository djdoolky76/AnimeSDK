#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SetMuseumAutoDisplayRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class GalleryModule; }

#define MIHOYO_HYG_GALLERYMODULE___C__DISPLAYCLASS179_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB4CAB80)
#define MIHOYO_HYG_GALLERYMODULE___C__DISPLAYCLASS179_0__SENDSETMUSEUMAUTODISPLAYREQ_B__0_OFFSET UNITYSDK_OFFSET(0xB4DD720)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryModule___c__DisplayClass179_0_TypeDefinitionIndex = 7633;

	class GalleryModule___c__DisplayClass179_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::miHoYo::HYG::GalleryModule* __4__this; // 0x18
		::System::Boolean isAutoDisplay; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 entryPointId; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE___C__DISPLAYCLASS179_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendSetMuseumAutoDisplayReq_b__0(::Proto::SetMuseumAutoDisplayRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetMuseumAutoDisplayRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE___C__DISPLAYCLASS179_0__SENDSETMUSEUMAUTODISPLAYREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
