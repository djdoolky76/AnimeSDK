#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/Alert_AlertResult.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class ComboUserModel; }
namespace MiHoYo::SDK { template <typename T> class CallbackModel_1; }

#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_5__CTOR_OFFSET UNITYSDK_OFFSET(0x13ED2380)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_5__LOGIN_B__12_OFFSET UNITYSDK_OFFSET(0x13ED2810)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int ComboManager___c__DisplayClass21_5_TypeDefinitionIndex = 44196;

	class ComboManager___c__DisplayClass21_5 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::CallbackModel_1<::MiHoYo::SDK::ComboUserModel*>* callbackModel; // 0x10
		::System::Object* CS___8__locals5; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_5__CTOR_OFFSET))(this);
		}

		::System::Void _Login_b__12(::MiHoYo::SDK::Alert_AlertResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Alert_AlertResult))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_5__LOGIN_B__12_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
