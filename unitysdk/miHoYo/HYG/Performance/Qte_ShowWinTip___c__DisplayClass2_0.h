#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class Qte_ShowWinTip; }

#define MIHOYO_HYG_PERFORMANCE_QTE_SHOWWINTIP___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC6E0710)
#define MIHOYO_HYG_PERFORMANCE_QTE_SHOWWINTIP___C__DISPLAYCLASS2_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xC6E0A50)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Qte_ShowWinTip___c__DisplayClass2_0_TypeDefinitionIndex = 13871;

	class Qte_ShowWinTip___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::Qte_ShowWinTip* __4__this; // 0x10
		::System::Action_1<::System::Int32>* callback; // 0x18
		::System::UInt32 token; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_SHOWWINTIP___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_SHOWWINTIP___C__DISPLAYCLASS2_0__INVOKE_B__0_OFFSET))(this);
		}
	};
}
