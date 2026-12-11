#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::PC::OS::CXHandheld { class HandheldAgeGateTeenParentalConsentDialog; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATETEENPARENTALCONSENTDIALOG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14049EA0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATETEENPARENTALCONSENTDIALOG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14049EE0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATETEENPARENTALCONSENTDIALOG___C__SHOW_B__56_0_OFFSET UNITYSDK_OFFSET(0x14049EF0)

namespace MiHoYo::SDK::PC::OS::CXHandheld
{
	inline static constexpr unsigned int HandheldAgeGateTeenParentalConsentDialog___c_TypeDefinitionIndex = 45079;

	class HandheldAgeGateTeenParentalConsentDialog___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateTeenParentalConsentDialog*>** StaticGet___9__56_0()
		{
			return (::System::Action_1<::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateTeenParentalConsentDialog*>**)Il2CppClass::FromTypeDefinitionIndex(HandheldAgeGateTeenParentalConsentDialog___c_TypeDefinitionIndex)->GetStaticField(0x24538, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HandheldAgeGateTeenParentalConsentDialog___c_TypeDefinitionIndex)->GetStaticField(0x24540, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATETEENPARENTALCONSENTDIALOG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATETEENPARENTALCONSENTDIALOG___C__CTOR_OFFSET))(this);
		}

		::System::Void _Show_b__56_0(::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateTeenParentalConsentDialog* F08AB9117EBA5BD1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateTeenParentalConsentDialog*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATETEENPARENTALCONSENTDIALOG___C__SHOW_B__56_0_OFFSET))(this, F08AB9117EBA5BD1);
		}
	};
}
