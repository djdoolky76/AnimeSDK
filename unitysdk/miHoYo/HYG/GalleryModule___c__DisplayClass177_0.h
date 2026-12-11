#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SetDisplayAchievementRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class GalleryModule; }

#define MIHOYO_HYG_GALLERYMODULE___C__DISPLAYCLASS177_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB4DB520)
#define MIHOYO_HYG_GALLERYMODULE___C__DISPLAYCLASS177_0__SENDSETDISPLAYACHIEVEMENTREQ_B__0_OFFSET UNITYSDK_OFFSET(0xB4DD5E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryModule___c__DisplayClass177_0_TypeDefinitionIndex = 7631;

	class GalleryModule___c__DisplayClass177_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::GalleryModule* __4__this; // 0x10
		::System::Action_1<::System::Int32>* callback; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE___C__DISPLAYCLASS177_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendSetDisplayAchievementReq_b__0(::Proto::SetDisplayAchievementRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetDisplayAchievementRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE___C__DISPLAYCLASS177_0__SENDSETDISPLAYACHIEVEMENTREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
