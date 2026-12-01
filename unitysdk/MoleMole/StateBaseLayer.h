#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/StateMachineBehaviour.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

namespace UnityEngine { class Animator; }

#define MOLEMOLE_STATEBASELAYER_ALAANFPBMGD_OFFSET UNITYSDK_OFFSET(0x1C4E0120)
#define MOLEMOLE_STATEBASELAYER_ONSTATEEXIT_OFFSET UNITYSDK_OFFSET(0x1C4DFDC0)
#define MOLEMOLE_STATEBASELAYER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4E00C0)

namespace MoleMole
{
	inline static constexpr unsigned int StateBaseLayer_TypeDefinitionIndex = 48151;

	class StateBaseLayer : public ::UnityEngine::StateMachineBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATEBASELAYER__CTOR_OFFSET))(this);
		}

		::System::Void OnStateExit(::UnityEngine::Animator* OMAKEFHEICM, ::UnityEngine::AnimatorStateInfo BMLLBADCMNF, ::System::Int32 JBBBJHEDGJC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_STATEBASELAYER_ONSTATEEXIT_OFFSET))(this, OMAKEFHEICM, BMLLBADCMNF, JBBBJHEDGJC);
		}

		::System::Void ALAANFPBMGD(::UnityEngine::Animator* JHCNJMPAMGC, ::UnityEngine::AnimatorStateInfo HKHKMBJKEBI, ::System::Int32 JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_STATEBASELAYER_ALAANFPBMGD_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}
	};
}
