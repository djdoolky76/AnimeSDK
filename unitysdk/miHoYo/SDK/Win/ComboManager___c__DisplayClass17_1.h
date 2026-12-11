#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/Alert_AlertResult.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class ComboUserModel; }
namespace MiHoYo::SDK { template <typename T> class CallbackModel_1; }

#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS17_1__CTOR_OFFSET UNITYSDK_OFFSET(0x13EC9800)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS17_1__LOGIN_B__3_OFFSET UNITYSDK_OFFSET(0x13ECA860)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS17_1__LOGIN_B__5_OFFSET UNITYSDK_OFFSET(0x13ECA7C0)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int ComboManager___c__DisplayClass17_1_TypeDefinitionIndex = 44184;

	class ComboManager___c__DisplayClass17_1 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::CallbackModel_1<::MiHoYo::SDK::ComboUserModel*>* callbackModel; // 0x10
		::System::Object* CS___8__locals1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS17_1__CTOR_OFFSET))(this);
		}

		::System::Void _Login_b__5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS17_1__LOGIN_B__5_OFFSET))(this);
		}

		::System::Void _Login_b__3(::MiHoYo::SDK::Alert_AlertResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Alert_AlertResult))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS17_1__LOGIN_B__3_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
