#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_UI_CSUIUTIL___C__DISPLAYCLASS295_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC2F2680)
#define MIHOYO_HYG_UI_CSUIUTIL___C__DISPLAYCLASS295_0__PLAYATLWITHTAG_B__0_OFFSET UNITYSDK_OFFSET(0xC313A50)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsUIUtil___c__DisplayClass295_0_TypeDefinitionIndex = 12254;

	class CsUIUtil___c__DisplayClass295_0 : public ::System::Object
	{
	public:
		::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* onEnd; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL___C__DISPLAYCLASS295_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayATLWithTag_b__0(::miHoYo::HYG::ATL::ATLEndInfo B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL___C__DISPLAYCLASS295_0__PLAYATLWITHTAG_B__0_OFFSET))(this, B3024CD6CFE45067);
		}
	};
}
