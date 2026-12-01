#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class NetworkResponseModelEx; }

#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS9_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1D62E070)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS9_1__VERIFYORDER_B__2_OFFSET UNITYSDK_OFFSET(0x1D62E0B0)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int PayManagerGooglePlay___c__DisplayClass9_1_TypeDefinitionIndex = 20596;

	template <typename T>
	class PayManagerGooglePlay___c__DisplayClass9_1 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::NetworkResponseModelEx* verifyResponse; // 0x10
		::System::Object* CS___8__locals1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS9_1__CTOR_OFFSET))(this);
		}

		::System::Void _VerifyOrder_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS9_1__VERIFYORDER_B__2_OFFSET))(this);
		}
	};
}
