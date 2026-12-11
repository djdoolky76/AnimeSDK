#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_SETNICKNAME___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD005390)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_SETNICKNAME___C__DISPLAYCLASS2_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xD005530)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_SetNickName___c__DisplayClass2_0_TypeDefinitionIndex = 1679;

	class OpenUI_SetNickName___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_SETNICKNAME___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::Int32 F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_SETNICKNAME___C__DISPLAYCLASS2_0__INVOKE_B__0_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
