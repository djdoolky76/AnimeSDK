#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEKMOALBGAL.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class DJIBBKGJAGB;
class FMPDNNGPLMH;
class MFNLKNJGLHC;
class MKMBJKEKEHD;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
template <typename T1, typename T2> class KCIJJHEEDEC_2;

#define MOLEMOLE_UILEVELRESULTPAGECONTEXT_ISADDITIONAUPITEM_OFFSET UNITYSDK_OFFSET(0x1BD4AF90)
#define MOLEMOLE_UILEVELRESULTPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BD4AFF0)

namespace MoleMole
{
	inline static constexpr unsigned int UILevelResultPageContext_TypeDefinitionIndex = 67464;

	class UILevelResultPageContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::DJIBBKGJAGB* dungeonDoneRet; // 0x28
		::System::Action* OnRestartBattleAction; // 0x30
		::System::Action* OnStartFadeInFinsh; // 0x38
		::System::Action* OnExitBattleAction; // 0x40
		::System::Action* OnFairyBtnAction; // 0x48
		::System::Collections::Generic::IDictionary_2<::System::UInt32, ::MKMBJKEKEHD*>* FightRewards; // 0x50
		::KCIJJHEEDEC_2<::System::UInt32, ::MFNLKNJGLHC*>* RawRewardItemReasonMap; // 0x58
		::KCIJJHEEDEC_2<::System::UInt32, ::FMPDNNGPLMH*>* RawRewardReasonItemMap; // 0x60
		::System::Collections::Generic::HashSet_1<::System::Int32>* additionalUpItemSet; // 0x68
		::System::Action* OnContinueAction; // 0x70
		::System::Boolean isWin; // 0x78
		::System::Boolean canRevive; // 0x79
		::System::Boolean IsOvernight; // 0x7A
		::System::Byte _padding0[0x1];
		::MEKMOALBGAL ShowType; // 0x7C
		::System::Boolean enableDelayExit; // 0x80
		::System::Boolean Procedure; // 0x81
		::System::Byte _padding1[0x2];
		::System::Single delayExitTime; // 0x84

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELRESULTPAGECONTEXT__CTOR_OFFSET))(this);
		}

		::System::Boolean IsAdditionaUpItem(::System::Int32 itemId)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELRESULTPAGECONTEXT_ISADDITIONAUPITEM_OFFSET))(this, itemId);
		}
	};
}
