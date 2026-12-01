#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGPPLCLGJH.h"
#include "unitysdk/DCODBIFECHM.h"
#include "unitysdk/GIEPAGMFFKK.h"
#include "unitysdk/LIPHMKGBGDI.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Nullable_1.h"

class COJFHKCJKFC;
class GBMCFBHAKGA;
class HEMFPGHNMEJ;
class HMADNIMGKOE;
class IDOALOFCBFG;
class KJDNJBAKMKD;
class LBKBBLDBDLL;
class LLCDNGJDBDO;
class MGPCFDNMFJO;
class MIKKLDMKDHC;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIHOLLOWCARDOPTIONSDIALOGCONTEXT_CONTAINSCHOICE_OFFSET UNITYSDK_OFFSET(0x1B2A9B60)
#define MOLEMOLE_UIHOLLOWCARDOPTIONSDIALOGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BCF1440)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowCardOptionsDialogContext_TypeDefinitionIndex = 70670;

	class UIHollowCardOptionsDialogContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_1<::System::Action*>* cancelAction; // 0x28
		::HEMFPGHNMEJ* Config; // 0x30
		::System::Action_3<::System::Int32, ::System::Int32, ::System::Action*>* chooseAction; // 0x38
		::HMADNIMGKOE* pureData; // 0x40
		::System::Collections::Generic::List_1<::MGPCFDNMFJO*>* RewardCards; // 0x48
		::LIPHMKGBGDI GiveInfo; // 0x50
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* cardIndexMap; // 0x60
		::LLCDNGJDBDO* pureOldCard; // 0x68
		::System::Action_2<::GBMCFBHAKGA*, ::MIKKLDMKDHC*>* onConfirm; // 0x70
		::System::Action* onGiveUp; // 0x78
		::System::Action_1<::System::Action*>* refreshAction; // 0x80
		::IDOALOFCBFG* graph; // 0x88
		::System::Func_1<::System::String*>* SelectTipsInfoOverride; // 0x90
		::LBKBBLDBDLL* RefreshInfo; // 0x98
		::COJFHKCJKFC* ChoiceNode; // 0xA0
		::System::Collections::Generic::List_1<::KJDNJBAKMKD*>* CombineCards; // 0xA8
		::LLCDNGJDBDO* pureNewCard; // 0xB0
		::GIEPAGMFFKK ShowType; // 0xB8
		::System::Nullable_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::UInt32>> giveUpItem; // 0xBC
		::System::Byte _padding0[0x4];
		::DCODBIFECHM OptionInfo; // 0xC8
		::System::Boolean showCancel; // 0xD0
		::System::Boolean ShowBottomPanel; // 0xD1
		::System::Boolean add; // 0xD2
		::System::Boolean ShowBG; // 0xD3
		::System::Boolean PlaySpecialFade; // 0xD4
		::System::Byte _padding1[0x3];
		::BLGPPLCLGJH ChoiceUIType; // 0xD8
		::System::UInt32 initialRelicUID; // 0xDC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCARDOPTIONSDIALOGCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Boolean ContainsChoice(::System::Int32 index)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCARDOPTIONSDIALOGCONTEXT_CONTAINSCHOICE_OFFSET))(this, index);
		}
	};
}
