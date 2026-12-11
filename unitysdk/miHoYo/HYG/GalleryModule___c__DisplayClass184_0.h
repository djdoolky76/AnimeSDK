#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class MuseumReplaceDonateRsp; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class GalleryModule; }

#define MIHOYO_HYG_GALLERYMODULE___C__DISPLAYCLASS184_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB4DB530)
#define MIHOYO_HYG_GALLERYMODULE___C__DISPLAYCLASS184_0__SENDMUSEUMREPLACEDONATEREQ_B__0_OFFSET UNITYSDK_OFFSET(0xB4DD760)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryModule___c__DisplayClass184_0_TypeDefinitionIndex = 7634;

	class GalleryModule___c__DisplayClass184_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* sendCfgIds; // 0x10
		::miHoYo::HYG::GalleryModule* __4__this; // 0x18
		::System::Action_2<::System::Int32, ::System::Int32>* callback; // 0x20
		::System::Int32 reqCount; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE___C__DISPLAYCLASS184_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendMuseumReplaceDonateReq_b__0(::Proto::MuseumReplaceDonateRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumReplaceDonateRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE___C__DISPLAYCLASS184_0__SENDMUSEUMREPLACEDONATEREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
