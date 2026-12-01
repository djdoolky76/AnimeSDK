#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBangbooMicroWebRewardPageController; }
namespace System { class Action; }
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_UIBANGBOOMICROWEBREWARDPAGECONTROLLER___C__DISPLAYCLASS46_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4404B0)
#define MOLEMOLE_UIBANGBOOMICROWEBREWARDPAGECONTROLLER___C__DISPLAYCLASS46_0__PLAYEXPANIMSEGMENT_B__0_OFFSET UNITYSDK_OFFSET(0x1C4404C0)
#define MOLEMOLE_UIBANGBOOMICROWEBREWARDPAGECONTROLLER___C__DISPLAYCLASS46_0__PLAYEXPANIMSEGMENT_B__1_OFFSET UNITYSDK_OFFSET(0x1C440580)

namespace MoleMole
{
	inline static constexpr unsigned int UIBangbooMicroWebRewardPageController___c__DisplayClass46_0_TypeDefinitionIndex = 71602;

	class UIBangbooMicroWebRewardPageController___c__DisplayClass46_0 : public ::System::Object
	{
	public:
		::UnityEngine::AnimationCurve* curve; // 0x10
		::MoleMole::UIBangbooMicroWebRewardPageController* __4__this; // 0x18
		::System::Action* onComplete; // 0x20
		::System::Single animTime; // 0x28
		::System::Single fromRatio; // 0x2C
		::System::Single toRatio; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGBOOMICROWEBREWARDPAGECONTROLLER___C__DISPLAYCLASS46_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayExpAnimSegment_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGBOOMICROWEBREWARDPAGECONTROLLER___C__DISPLAYCLASS46_0__PLAYEXPANIMSEGMENT_B__0_OFFSET))(this);
		}

		::System::Void _PlayExpAnimSegment_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGBOOMICROWEBREWARDPAGECONTROLLER___C__DISPLAYCLASS46_0__PLAYEXPANIMSEGMENT_B__1_OFFSET))(this);
		}
	};
}
