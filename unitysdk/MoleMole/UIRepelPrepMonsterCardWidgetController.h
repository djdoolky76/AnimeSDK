#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ScrollViewItemWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class IEAIGMHOHFH;
class KNKJLJIFPAD;
namespace MoleMole { class UIControlReference; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIREPELPREPMONSTERCARDWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x18702550)
#define MOLEMOLE_UIREPELPREPMONSTERCARDWIDGETCONTROLLER_ONCLICK_OFFSET UNITYSDK_OFFSET(0x18702320)
#define MOLEMOLE_UIREPELPREPMONSTERCARDWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x18702260)
#define MOLEMOLE_UIREPELPREPMONSTERCARDWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x18702360)
#define MOLEMOLE_UIREPELPREPMONSTERCARDWIDGETCONTROLLER_SETCARDCLICK_OFFSET UNITYSDK_OFFSET(0x18702400)
#define MOLEMOLE_UIREPELPREPMONSTERCARDWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x187025C0)
#define MOLEMOLE_UIREPELPREPMONSTERCARDWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x187025D0)
#define MOLEMOLE_UIREPELPREPMONSTERCARDWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x18702670)

namespace MoleMole
{
	inline static constexpr unsigned int UIRepelPrepMonsterCardWidgetController_TypeDefinitionIndex = 73675;

	class UIRepelPrepMonsterCardWidgetController : public ::MoleMole::ScrollViewItemWidgetController
	{
	public:
		::IEAIGMHOHFH* BCAPCHMKPGH; // 0x2E8
		::System::Action_1<::System::Int32>* NEOMCLPJHAG; // 0x2F0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREPELPREPMONSTERCARDWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREPELPREPMONSTERCARDWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnClick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREPELPREPMONSTERCARDWIDGETCONTROLLER_ONCLICK_OFFSET))(this);
		}

		::System::Void OnScrollItemUpdate(::System::Int32 index, ::System::Object* data, ::System::Boolean init)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREPELPREPMONSTERCARDWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET))(this, index, data, init);
		}

		::System::Void SetCardClick(::System::Action_1<::System::Int32>* cardClick, ::IEAIGMHOHFH* monsterConfig)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*, ::IEAIGMHOHFH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREPELPREPMONSTERCARDWIDGETCONTROLLER_SETCARDCLICK_OFFSET))(this, cardClick, monsterConfig);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREPELPREPMONSTERCARDWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnScrollItemUpdate(::System::Int32 P0, ::System::Object* P1, ::System::Boolean P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREPELPREPMONSTERCARDWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET))(this, P0, P1, P2);
		}

		::KNKJLJIFPAD* ALEDLFCFHEK()
		{
			return ((::KNKJLJIFPAD*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREPELPREPMONSTERCARDWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
