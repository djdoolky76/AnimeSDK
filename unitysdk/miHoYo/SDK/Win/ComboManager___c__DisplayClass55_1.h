#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS55_1__CTOR_OFFSET UNITYSDK_OFFSET(0x13ED4730)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS55_1__GETREALNAMEURL_B__0_OFFSET UNITYSDK_OFFSET(0x13ED4740)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int ComboManager___c__DisplayClass55_1_TypeDefinitionIndex = 44211;

	class ComboManager___c__DisplayClass55_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::String* realNameUrl; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS55_1__CTOR_OFFSET))(this);
		}

		::System::Void _GetRealNameUrl_b__0(::System::String* ABD26606BB407AEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS55_1__GETREALNAMEURL_B__0_OFFSET))(this, ABD26606BB407AEB);
		}
	};
}
