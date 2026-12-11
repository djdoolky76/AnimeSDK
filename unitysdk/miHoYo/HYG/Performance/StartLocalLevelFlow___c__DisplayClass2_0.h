#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_STARTLOCALLEVELFLOW___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA6F3800)
#define MIHOYO_HYG_PERFORMANCE_STARTLOCALLEVELFLOW___C__DISPLAYCLASS2_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xA6F3970)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int StartLocalLevelFlow___c__DisplayClass2_0_TypeDefinitionIndex = 25784;

	class StartLocalLevelFlow___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_STARTLOCALLEVELFLOW___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::Boolean AA5B6A0E2D23903C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_STARTLOCALLEVELFLOW___C__DISPLAYCLASS2_0__INVOKE_B__0_OFFSET))(this, AA5B6A0E2D23903C);
		}
	};
}
