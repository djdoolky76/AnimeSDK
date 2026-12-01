#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ELocalPlayType.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class FMPDNNGPLMH;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T1, typename T2> class KCIJJHEEDEC_2;

#define MOLEMOLE_UISWEEPREWARDCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x13F88E50)

namespace MoleMole
{
	inline static constexpr unsigned int UISweepRewardContext_TypeDefinitionIndex = 48737;

	class UISweepRewardContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Collections::Generic::List_1<::KCIJJHEEDEC_2<::System::UInt32, ::FMPDNNGPLMH*>*>* RewardList; // 0x28
		::System::Action* AgainAction; // 0x30
		::System::UInt32 OverflowId; // 0x38
		::MoleMole::ELocalPlayType LocalPlayType; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISWEEPREWARDCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
