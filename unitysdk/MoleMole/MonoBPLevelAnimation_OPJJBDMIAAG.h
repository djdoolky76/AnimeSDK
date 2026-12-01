#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoBPLevelAnimation; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_MONOBPLEVELANIMATION_OPJJBDMIAAG_AFLFPDENFFF_OFFSET UNITYSDK_OFFSET(0x12AB5040)
#define MOLEMOLE_MONOBPLEVELANIMATION_OPJJBDMIAAG_LLPEIGIFABC_OFFSET UNITYSDK_OFFSET(0x12AB4FD0)
#define MOLEMOLE_MONOBPLEVELANIMATION_OPJJBDMIAAG__CTOR_OFFSET UNITYSDK_OFFSET(0x12AB4FC0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoBPLevelAnimation_OPJJBDMIAAG_TypeDefinitionIndex = 52506;

	class MonoBPLevelAnimation_OPJJBDMIAAG : public ::System::Object
	{
	public:
		::UnityEngine::AnimationCurve* GDHFBNODLLM; // 0x10
		::System::Action_1<::System::Single>* HEHBJGEDHPC; // 0x18
		::MoleMole::MonoBPLevelAnimation* FNBOEMNMCMG; // 0x20
		::System::Action_1<::System::Single>* KIKMLHIBKJC; // 0x28
		::System::Single ANPKCMOAAFH; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBPLEVELANIMATION_OPJJBDMIAAG__CTOR_OFFSET))(this);
		}

		::System::Void LLPEIGIFABC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBPLEVELANIMATION_OPJJBDMIAAG_LLPEIGIFABC_OFFSET))(this);
		}

		::System::Void AFLFPDENFFF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBPLEVELANIMATION_OPJJBDMIAAG_AFLFPDENFFF_OFFSET))(this);
		}
	};
}
