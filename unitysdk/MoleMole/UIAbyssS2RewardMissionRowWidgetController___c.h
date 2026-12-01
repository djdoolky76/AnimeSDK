#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HLGFFAGCDLM_CDGGJECINPB.h"

namespace System { class Action; }
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIABYSSS2REWARDMISSIONROWWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1868AAC0)
#define MOLEMOLE_UIABYSSS2REWARDMISSIONROWWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1868AB00)
#define MOLEMOLE_UIABYSSS2REWARDMISSIONROWWIDGETCONTROLLER___C__INITREWARD_B__10_0_OFFSET UNITYSDK_OFFSET(0x1868AC20)
#define MOLEMOLE_UIABYSSS2REWARDMISSIONROWWIDGETCONTROLLER___C__ONTAKEREWARDERRORHANDLE_B__7_0_OFFSET UNITYSDK_OFFSET(0x1868AB10)
#define MOLEMOLE_UIABYSSS2REWARDMISSIONROWWIDGETCONTROLLER___C__ONTAKEREWARDERRORHANDLE_B__7_1_OFFSET UNITYSDK_OFFSET(0x1868AC10)

namespace MoleMole
{
	inline static constexpr unsigned int UIAbyssS2RewardMissionRowWidgetController___c_TypeDefinitionIndex = 78996;

	class UIAbyssS2RewardMissionRowWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__7_1()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIAbyssS2RewardMissionRowWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BC30);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__10_0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(UIAbyssS2RewardMissionRowWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BC38);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIAbyssS2RewardMissionRowWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BC40);
		}
		static ::System::Action** StaticGet___9__7_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIAbyssS2RewardMissionRowWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BC48);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2REWARDMISSIONROWWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2REWARDMISSIONROWWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnTakeRewardErrorHandle_b__7_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2REWARDMISSIONROWWIDGETCONTROLLER___C__ONTAKEREWARDERRORHANDLE_B__7_0_OFFSET))(this);
		}

		::System::Void _OnTakeRewardErrorHandle_b__7_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2REWARDMISSIONROWWIDGETCONTROLLER___C__ONTAKEREWARDERRORHANDLE_B__7_1_OFFSET))(this);
		}

		::System::Int32 _InitReward_b__10_0(::HLGFFAGCDLM_CDGGJECINPB a, ::HLGFFAGCDLM_CDGGJECINPB b)
		{
			return ((::System::Int32(*)(::PVOID, ::HLGFFAGCDLM_CDGGJECINPB, ::HLGFFAGCDLM_CDGGJECINPB))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2REWARDMISSIONROWWIDGETCONTROLLER___C__INITREWARD_B__10_0_OFFSET))(this, a, b);
		}
	};
}
