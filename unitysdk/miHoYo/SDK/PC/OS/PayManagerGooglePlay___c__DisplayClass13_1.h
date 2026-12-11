#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::PC::OS { class PurchaseData; }

#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS13_1__CTOR_OFFSET UNITYSDK_OFFSET(0x140B0720)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int PayManagerGooglePlay___c__DisplayClass13_1_TypeDefinitionIndex = 45356;

	class PayManagerGooglePlay___c__DisplayClass13_1 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::PC::OS::PurchaseData* purchase; // 0x10
		::System::Object* CS___8__locals1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS13_1__CTOR_OFFSET))(this);
		}
	};
}
