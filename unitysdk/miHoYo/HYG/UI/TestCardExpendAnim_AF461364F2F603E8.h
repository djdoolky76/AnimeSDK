#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::UI { class TestCardExpendAnim; }

#define MIHOYO_HYG_UI_TESTCARDEXPENDANIM_AF461364F2F603E8__CTOR_OFFSET UNITYSDK_OFFSET(0x88525C0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TestCardExpendAnim_AF461364F2F603E8_TypeDefinitionIndex = 19385;

	class TestCardExpendAnim_AF461364F2F603E8 : public ::System::Object
	{
	public:
		::miHoYo::HYG::UI::TestCardExpendAnim* BC616BB28EA26010; // 0x10
		::System::Int32 EF127C7A1FF4486D; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDEXPENDANIM_AF461364F2F603E8__CTOR_OFFSET))(this);
		}
	};
}
