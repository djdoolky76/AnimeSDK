#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_LOANSIGNPAGE_E13E25AD91203CA6_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0xB891EE0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_LOANSIGNPAGE_E13E25AD91203CA6__CTOR_OFFSET UNITYSDK_OFFSET(0xB891ED0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_LoanSignPage_E13E25AD91203CA6_TypeDefinitionIndex = 9238;

	class OpenUI_LoanSignPage_E13E25AD91203CA6 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_LOANSIGNPAGE_E13E25AD91203CA6__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_LOANSIGNPAGE_E13E25AD91203CA6_ABBFE588A89A454F_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
