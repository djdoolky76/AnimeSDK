#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_UIMONSTERFANTASYROLEITEMWIDGETCONTROLLER_VIEWCONTENT_VIEWDETAILS__CTOR_OFFSET UNITYSDK_OFFSET(0x1A02CF60)

namespace MoleMole
{
	inline static constexpr unsigned int UIMonsterFantasyRoleItemWidgetController_ViewContent_ViewDetails_TypeDefinitionIndex = 50387;

	class UIMonsterFantasyRoleItemWidgetController_ViewContent_ViewDetails : public ::System::Object
	{
	public:
		::FBHGBBPGIDE* TagRightImg; // 0x10
		::UnityEngine::GameObject* DisableGo; // 0x18
		::UnityEngine::GameObject* ExtraGo; // 0x20
		::FBHGBBPGIDE* TagLeftImg; // 0x28
		::UnityEngine::GameObject* Go; // 0x30
		::UnityEngine::GameObject* TagGo; // 0x38
		::UnityEngine::GameObject* EnemyTagGo; // 0x40
		::JCDKDPFBJEG* HpAddLight; // 0x48
		::EBCLJGKEICM* Btn; // 0x50
		::FBHGBBPGIDE* HpImg; // 0x58
		::UnityEngine::GameObject* LongPressGo; // 0x60
		::UnityEngine::GameObject* PlayerTagGo; // 0x68
		::FBHGBBPGIDE* LongPressFillImg; // 0x70
		::FBHGBBPGIDE* TagImg; // 0x78
		::FBHGBBPGIDE* Img; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMONSTERFANTASYROLEITEMWIDGETCONTROLLER_VIEWCONTENT_VIEWDETAILS__CTOR_OFFSET))(this);
		}
	};
}
