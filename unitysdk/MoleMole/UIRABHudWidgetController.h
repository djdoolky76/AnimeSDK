#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/IJKGIPJJLLD.h"

class AFGDBOGFOOB;
class EPCJMCAJPJN;
class EPEGNECIPBL;
class FBHGBBPGIDE;
class IEDAPGJIBFI;
class JCDKDPFBJEG;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIRABHudContext; }
namespace MoleMole::Battle { class Entity; }
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_ALGEHKDKKHK_OFFSET UNITYSDK_OFFSET(0x19138D00)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_CMJEENFPFPL_OFFSET UNITYSDK_OFFSET(0x19138630)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_DKNPJKAFEFO_OFFSET UNITYSDK_OFFSET(0x19139450)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_GENHNGGHEOC_OFFSET UNITYSDK_OFFSET(0x19138BC0)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_GETBUFFTEMPLATEOBJECT_OFFSET UNITYSDK_OFFSET(0x19138280)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_GETHPANIMATION_OFFSET UNITYSDK_OFFSET(0x19138240)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_GET_FOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0x19138220)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_GET_NEEDCACHE_OFFSET UNITYSDK_OFFSET(0x19137220)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_HIDEELEMENTADVANTAGE_OFFSET UNITYSDK_OFFSET(0x19137F70)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_HKIOGCOCCAM_OFFSET UNITYSDK_OFFSET(0x19139000)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_IPJBCHGBEBE_OFFSET UNITYSDK_OFFSET(0x19137960)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_JFPCHDFOEKN_OFFSET UNITYSDK_OFFSET(0x191396D0)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_ONSHOWELEMENTADVANTAGE_OFFSET UNITYSDK_OFFSET(0x19137FD0)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x19137830)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x191378F0)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x19137230)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x19137340)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_PDOJBMDEMJI_OFFSET UNITYSDK_OFFSET(0x19138DD0)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_PKMPDILCCOK_OFFSET UNITYSDK_OFFSET(0x19138770)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_REFRESHVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x191381B0)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_RESETBUFFICONSFORREBIND_OFFSET UNITYSDK_OFFSET(0x191382C0)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_SETELEMENTICON_OFFSET UNITYSDK_OFFSET(0x19138020)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_SET_FOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0x19138230)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_SHOWELEMENTADVANTAGE_OFFSET UNITYSDK_OFFSET(0x19137D90)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_TOGGLEDRAG_OFFSET UNITYSDK_OFFSET(0x19137D40)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER_TOGGLEFOCUS_OFFSET UNITYSDK_OFFSET(0x19137CD0)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x19138310)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x19138470)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x19138480)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x19138510)
#define MOLEMOLE_UIRABHUDWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x191385A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABHudWidgetController_TypeDefinitionIndex = 52460;

	class UIRABHudWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::MoleMole::UIRABHudContext* _context; // 0x2B8
		::AFGDBOGFOOB* _slotData; // 0x2C0
		::System::UInt32 _bindedEntityID; // 0x2C8
		::System::Byte _padding0[0x4];
		::EPEGNECIPBL* _characterConfig; // 0x2D0
		::IEDAPGJIBFI* _characterBaseConfig; // 0x2D8
		::MoleMole::MonoGamepadSelectable* _selectable; // 0x2E0
		::UnityEngine::Transform* _OFKLFLFIILA_k__BackingField; // 0x2E8
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* MJPACJOAHNL; // 0x2F0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::GameObject*>* OIDJMHCLKIM; // 0x2F8
		::UnityEngine::GameObject* HGILDKAFGGG; // 0x300

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_NeedCache()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_GET_NEEDCACHE_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_ONUICLOSE_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void ToggleFocus(::System::Boolean isFocus)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_TOGGLEFOCUS_OFFSET))(this, isFocus);
		}

		::System::Void ToggleDrag(::System::Boolean isDrag)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_TOGGLEDRAG_OFFSET))(this, isDrag);
		}

		::System::Void ShowElementAdvantage(::System::Int32 draggedElementId)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_SHOWELEMENTADVANTAGE_OFFSET))(this, draggedElementId);
		}

		::System::Void HideElementAdvantage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_HIDEELEMENTADVANTAGE_OFFSET))(this);
		}

		::System::Void OnShowElementAdvantage(::System::Boolean isUp, ::System::Boolean isDown)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_ONSHOWELEMENTADVANTAGE_OFFSET))(this, isUp, isDown);
		}

		::System::Void SetElementIcon(::FBHGBBPGIDE* image)
		{
			return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_SETELEMENTICON_OFFSET))(this, image);
		}

		::System::Void RefreshViewModel(::MoleMole::Battle::Entity* curEntity, ::UnityEngine::Canvas* root, ::IJKGIPJJLLD hudData)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::Canvas*, ::IJKGIPJJLLD))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_REFRESHVIEWMODEL_OFFSET))(this, curEntity, root, hudData);
		}

		::UnityEngine::Transform* get_FollowTarget()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_GET_FOLLOWTARGET_OFFSET))(this);
		}

		::System::Void set_FollowTarget(::UnityEngine::Transform* value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_SET_FOLLOWTARGET_OFFSET))(this, value);
		}

		::JCDKDPFBJEG* GetHPAnimation()
		{
			return ((::JCDKDPFBJEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_GETHPANIMATION_OFFSET))(this);
		}

		::UnityEngine::GameObject* GetBuffTemplateObject()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_GETBUFFTEMPLATEOBJECT_OFFSET))(this);
		}

		::System::Void ResetBuffIconsForRebind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_RESETBUFFICONSFORREBIND_OFFSET))(this);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER___BASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void CMJEENFPFPL(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_CMJEENFPFPL_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void ALGEHKDKKHK(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_ALGEHKDKKHK_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void IPJBCHGBEBE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_IPJBCHGBEBE_OFFSET))(this);
		}

		::UnityEngine::UI::Image* PDOJBMDEMJI(::UnityEngine::GameObject* BPLDNCCBGJL)
		{
			return ((::UnityEngine::UI::Image*(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_PDOJBMDEMJI_OFFSET))(this, BPLDNCCBGJL);
		}

		::UnityEngine::GameObject* HKIOGCOCCAM()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_HKIOGCOCCAM_OFFSET))(this);
		}

		::System::Void JFPCHDFOEKN(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_JFPCHDFOEKN_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void PKMPDILCCOK(::EPCJMCAJPJN* EJJFJMNFPEM)
		{
			return ((::System::Void(*)(::PVOID, ::EPCJMCAJPJN*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_PKMPDILCCOK_OFFSET))(this, EJJFJMNFPEM);
		}

		::System::Void DKNPJKAFEFO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_DKNPJKAFEFO_OFFSET))(this);
		}

		::System::Void GENHNGGHEOC(::System::UInt32 JLEMLPAJKII)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDWIDGETCONTROLLER_GENHNGGHEOC_OFFSET))(this, JLEMLPAJKII);
		}
	};
}
