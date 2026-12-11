#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class GalleryRiddleGetInfoRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class Museum_CheckAnswerState; }

#define MIHOYO_HYG_PERFORMANCE_MUSEUM_CHECKANSWERSTATE___C__DISPLAYCLASS0_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD489E60)
#define MIHOYO_HYG_PERFORMANCE_MUSEUM_CHECKANSWERSTATE___C__DISPLAYCLASS0_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xD489E70)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Museum_CheckAnswerState___c__DisplayClass0_0_TypeDefinitionIndex = 18622;

	class Museum_CheckAnswerState___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::miHoYo::HYG::Performance::Museum_CheckAnswerState* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MUSEUM_CHECKANSWERSTATE___C__DISPLAYCLASS0_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::Proto::GalleryRiddleGetInfoRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleGetInfoRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MUSEUM_CHECKANSWERSTATE___C__DISPLAYCLASS0_0__INVOKE_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
