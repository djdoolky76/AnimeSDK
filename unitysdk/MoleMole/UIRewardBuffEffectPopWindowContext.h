#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/NBPFEKDAFEK.h"

class FBMFLGJEGLL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIREWARDBUFFEFFECTPOPWINDOWCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x18705B50)

namespace MoleMole
{
	inline static constexpr unsigned int UIRewardBuffEffectPopWindowContext_TypeDefinitionIndex = 48565;

	class UIRewardBuffEffectPopWindowContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Collections::Generic::List_1<::FBMFLGJEGLL*>* RewardBuffs; // 0x28
		::NBPFEKDAFEK RewardBuffGameTag; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREWARDBUFFEFFECTPOPWINDOWCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
