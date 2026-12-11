#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/AgeGateFlowType.h"
#include "unitysdk/MiHoYo/SDK/AgeGateUIVariant.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::PC::OS::CXHandheld { class HandheldAgeGateParentalConsentDialog; }

#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG___C__DISPLAYCLASS52_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13F63390)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG___C__DISPLAYCLASS52_0__SHOW_B__0_OFFSET UNITYSDK_OFFSET(0x13F633B0)

namespace MiHoYo::SDK::PC::OS::CXHandheld
{
	inline static constexpr unsigned int HandheldAgeGateParentalConsentDialog___c__DisplayClass52_0_TypeDefinitionIndex = 44525;

	class HandheldAgeGateParentalConsentDialog___c__DisplayClass52_0 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::AgeGateUIVariant variant; // 0x10
		::MiHoYo::SDK::AgeGateFlowType type; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG___C__DISPLAYCLASS52_0__CTOR_OFFSET))(this);
		}

		::System::Void _Show_b__0(::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateParentalConsentDialog* F08AB9117EBA5BD1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateParentalConsentDialog*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG___C__DISPLAYCLASS52_0__SHOW_B__0_OFFSET))(this, F08AB9117EBA5BD1);
		}
	};
}
