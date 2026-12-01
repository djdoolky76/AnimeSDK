#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class JKOMHMBMLBH_MJBLHBPNCPO;
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIALLROUNDGENERALTUTORIALDIALOGCONTENXT_GET_HASMERGEDPOPUPGROUPS_OFFSET UNITYSDK_OFFSET(0x1CA50BF0)
#define MOLEMOLE_UIALLROUNDGENERALTUTORIALDIALOGCONTENXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1CA50CB0)
#define MOLEMOLE_UIALLROUNDGENERALTUTORIALDIALOGCONTENXT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1CA50D20)
#define MOLEMOLE_UIALLROUNDGENERALTUTORIALDIALOGCONTENXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA50C50)

namespace MoleMole
{
	inline static constexpr unsigned int UIAllroundGeneralTutorialDialogContenxt_TypeDefinitionIndex = 71033;

	class UIAllroundGeneralTutorialDialogContenxt : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::String* OverrideSubTitleText; // 0x28
		::System::Collections::Generic::List_1<::System::Int32>* popupGroupIds; // 0x30
		::System::Action* OnTutorialBtnClickCallback; // 0x38
		::System::Action* OnGroupButtonClick; // 0x40
		::System::String* GroupButtonText; // 0x48
		::System::String* OverrideTitleText; // 0x50
		::JKOMHMBMLBH_MJBLHBPNCPO* popupGroupData; // 0x58
		::System::Boolean CanShowSkillTipsBtn; // 0x60
		::System::Boolean CanCloseOnlyReachEnd; // 0x61
		::System::Byte _padding0[0x2];
		::System::Int32 trainQuestID; // 0x64
		::System::Boolean CanShowTutorialBtn; // 0x68
		::System::Boolean CanShowBottomTips; // 0x69
		::System::Boolean isTrain; // 0x6A
		::System::Byte _padding1[0x1];
		::System::Int32 avatarId; // 0x6C

		::System::Void _ctor(::JKOMHMBMLBH_MJBLHBPNCPO* popupGroupData)
		{
			return ((::System::Void(*)(::PVOID, ::JKOMHMBMLBH_MJBLHBPNCPO*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIALLROUNDGENERALTUTORIALDIALOGCONTENXT__CTOR_OFFSET))(this, popupGroupData);
		}

		::System::Void _ctor_1(::System::Collections::Generic::List_1<::System::Int32>* popupGroupIds)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIALLROUNDGENERALTUTORIALDIALOGCONTENXT__CTOR_1_OFFSET))(this, popupGroupIds);
		}

		::System::Void _ctor_2(::System::Int32 trainQuestID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIALLROUNDGENERALTUTORIALDIALOGCONTENXT__CTOR_2_OFFSET))(this, trainQuestID);
		}

		::System::Boolean get_HasMergedPopupGroups()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIALLROUNDGENERALTUTORIALDIALOGCONTENXT_GET_HASMERGEDPOPUPGROUPS_OFFSET))(this);
		}
	};
}
