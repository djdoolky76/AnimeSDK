#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_UI_CSUIUTIL___C__DISPLAYCLASS185_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC2FADB0)
#define MIHOYO_HYG_UI_CSUIUTIL___C__DISPLAYCLASS185_0__MITAIEVALUATERESULTSHOW_B__1_OFFSET UNITYSDK_OFFSET(0xC313770)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsUIUtil___c__DisplayClass185_0_TypeDefinitionIndex = 12250;

	class CsUIUtil___c__DisplayClass185_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* __9__1; // 0x10
		::System::Action_1<::System::Boolean>* onFinish; // 0x18
		::miHoYo::HYG::Entities::Entity entity; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL___C__DISPLAYCLASS185_0__CTOR_OFFSET))(this);
		}

		::System::Void _MiTaiEvaluateResultShow_b__1(::System::Boolean AA5B6A0E2D23903C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL___C__DISPLAYCLASS185_0__MITAIEVALUATERESULTSHOW_B__1_OFFSET))(this, AA5B6A0E2D23903C);
		}
	};
}
