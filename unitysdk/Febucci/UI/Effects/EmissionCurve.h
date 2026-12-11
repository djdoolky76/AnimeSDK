#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Keyframe.h"

namespace UnityEngine { class AnimationCurve; }

#define FEBUCCI_UI_EFFECTS_EMISSIONCURVE_EVALUATE_OFFSET UNITYSDK_OFFSET(0xD993650)
#define FEBUCCI_UI_EFFECTS_EMISSIONCURVE_GETMAXDURATION_OFFSET UNITYSDK_OFFSET(0xD993700)
#define FEBUCCI_UI_EFFECTS_EMISSIONCURVE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD999020)
#define FEBUCCI_UI_EFFECTS_EMISSIONCURVE__CTOR_OFFSET UNITYSDK_OFFSET(0xD993910)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int EmissionCurve_TypeDefinitionIndex = 60163;

	class EmissionCurve : public ::System::Object
	{
	public:
		::System::Int32 cycles; // 0x10
		::System::Single duration; // 0x14
		::UnityEngine::AnimationCurve* weightOverTime; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_EMISSIONCURVE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Il2CppArray<::UnityEngine::Keyframe>* E7711F444B8436C6)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Keyframe>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_EMISSIONCURVE__CTOR_1_OFFSET))(this, E7711F444B8436C6);
		}

		::System::Single GetMaxDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_EMISSIONCURVE_GETMAXDURATION_OFFSET))(this);
		}

		::System::Single Evaluate(::System::Single B3E350981A8C310E)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_EMISSIONCURVE_EVALUATE_OFFSET))(this, B3E350981A8C310E);
		}
	};
}
