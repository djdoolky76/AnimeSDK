#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/HCJNNDHPLKL.h"

class KBFJIEKNCHF;
class ODOCOHDEKDM;
namespace MoleMole { class CharacterScriptConfig_ConfigCustomPropertyUI; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define MONOCUSTOMPROPERTYUICONTROLLERBASE_ATTACHENTITY_OFFSET UNITYSDK_OFFSET(0x16163F10)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_BJPALDFDCIE_OFFSET UNITYSDK_OFFSET(0x16165D70)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_COLLECTANIMATIONS_OFFSET UNITYSDK_OFFSET(0x161652D0)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_DOONCANVASWILLRENDER_OFFSET UNITYSDK_OFFSET(0x16DDB9F0)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_GETANIMCLIPLENGTH_OFFSET UNITYSDK_OFFSET(0x161653F0)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_GETCUSTOMPROPERTYMAXVALUE_OFFSET UNITYSDK_OFFSET(0x161650E0)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_GETCUSTOMPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0x16164A30)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x16DDB1C0)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_GET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0x16DDB030)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_HANDLEPROGRESS_OFFSET UNITYSDK_OFFSET(0x16165490)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_HCFHENMDKHM_OFFSET UNITYSDK_OFFSET(0x16164220)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_HPDPAEEHBFC_OFFSET UNITYSDK_OFFSET(0x16165E70)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_JJOOFOJOBGP_OFFSET UNITYSDK_OFFSET(0x16164380)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_LBFBNAOKPIJ_OFFSET UNITYSDK_OFFSET(0x16165970)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_LCBNMCLFMFL_OFFSET UNITYSDK_OFFSET(0x16165DC0)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_LFCOMPFBOIG_OFFSET UNITYSDK_OFFSET(0x16164410)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_LOGCUSTOMTYPEHOLDERERROR_OFFSET UNITYSDK_OFFSET(0x16165090)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_MNDHNFKCFKF_OFFSET UNITYSDK_OFFSET(0x16165B40)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_NMMDOFAIEPG_OFFSET UNITYSDK_OFFSET(0x16165D00)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_ONATTACHENTITY_OFFSET UNITYSDK_OFFSET(0x16DDB8C0)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x16DDB780)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x16DDB900)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x16DDB970)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_ONFIGHTER_PROPERTYVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x16DDB4A0)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_ONHIDE_OFFSET UNITYSDK_OFFSET(0x16DDB6A0)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_ONPROPERTYLISTCHANGEINCURFRAME_OFFSET UNITYSDK_OFFSET(0x16DDB540)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x16DDB340)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x16DDB870)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x16DDB1D0)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_OOGIMCMKDKO_OFFSET UNITYSDK_OFFSET(0x16164990)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_OOIAMCGEIOI_OFFSET UNITYSDK_OFFSET(0x16165E20)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_PHOCCJFPCDC_OFFSET UNITYSDK_OFFSET(0x16165D10)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_REMOVEPROEPRTYCALLBACK_OFFSET UNITYSDK_OFFSET(0x16DDB7D0)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_SETFOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0x16DDBA30)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE_SETPROPERTYCHANGEHANDLEMODE_OFFSET UNITYSDK_OFFSET(0x16DDB300)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x16165890)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x16165950)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE___BASE_ONHIDE_OFFSET UNITYSDK_OFFSET(0x161658C0)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x16165960)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x161658A0)
#define MONOCUSTOMPROPERTYUICONTROLLERBASE___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x161658B0)

inline static constexpr unsigned int MonoCustomPropertyUIControllerBase_TypeDefinitionIndex = 95531;

class MonoCustomPropertyUIControllerBase : public ::MoleMole::UIWindowController
{
public:
	::System::UInt32 NDENFMLMDGE; // 0x318
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* JEIEDJHBEEN; // 0x320
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* GLJNCIBDPJH; // 0x328
	::KBFJIEKNCHF* KMPKOOLJGIO; // 0x330
	::System::Collections::Generic::List_1<::UnityEngine::Animation*>* _allAnimationComponents; // 0x338
	::MoleMole::CharacterScriptConfig_ConfigCustomPropertyUI* _HBABOGKMOAB_k__BackingField; // 0x340
	::System::Boolean DLHOKNDFFDI; // 0x348
	::System::Boolean OGDMKNOHIGN; // 0x349
	::System::Boolean _mergeHandleEnable; // 0x34A

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE__CTOR_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* get_ownerEntity()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_GET_OWNERENTITY_OFFSET))(this);
	}

	::MoleMole::CharacterScriptConfig_ConfigCustomPropertyUI* get_config()
	{
		return ((::MoleMole::CharacterScriptConfig_ConfigCustomPropertyUI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_GET_CONFIG_OFFSET))(this);
	}

	::System::Void OnUIInit()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_ONUIINIT_OFFSET))(this);
	}

	::System::Void SetPropertyChangeHandleMode()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_SETPROPERTYCHANGEHANDLEMODE_OFFSET))(this);
	}

	::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_ONSHOW_OFFSET))(this, showCtrlContext);
	}

	::System::Void OnFighter_PropertyValueChanged(::System::UInt32 FighterId, ::MoleMole::Config::BaseProperty type, ::System::String* customType, ::System::Double oldValue, ::System::Double newValue)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_ONFIGHTER_PROPERTYVALUECHANGED_OFFSET))(this, FighterId, type, customType, oldValue, newValue);
	}

	::System::Void OnPropertyListChangeInCurFrame(::System::Collections::Generic::List_1<::HCJNNDHPLKL>*& bodyList)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::HCJNNDHPLKL>*&))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_ONPROPERTYLISTCHANGEINCURFRAME_OFFSET))(this, bodyList);
	}

	::System::Void OnHide()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_ONHIDE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_ONDESTROY_OFFSET))(this);
	}

	::System::Void OnUIDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_ONUIDESTROY_OFFSET))(this);
	}

	::System::Void OnAttachEntity()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_ONATTACHENTITY_OFFSET))(this);
	}

	::System::Void RemoveProeprtyCallBack()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_REMOVEPROEPRTYCALLBACK_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_ONENABLE_OFFSET))(this);
	}

	::System::Void DoOnCanvasWillRender()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_DOONCANVASWILLRENDER_OFFSET))(this);
	}

	::System::Void SetFollowTarget(::UnityEngine::Transform* target)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_SETFOLLOWTARGET_OFFSET))(this, target);
	}

	::System::Void AttachEntity(::MoleMole::Battle::Entity* entity)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_ATTACHENTITY_OFFSET))(this, entity);
	}

	::System::Boolean GetCustomPropertyValue(::System::String* customTypePlaceholder, ::System::Double& result)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Double&))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_GETCUSTOMPROPERTYVALUE_OFFSET))(this, customTypePlaceholder, result);
	}

	::System::Double GetCustomPropertyMaxValue(::System::String* customTypePlaceholder)
	{
		return ((::System::Double(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_GETCUSTOMPROPERTYMAXVALUE_OFFSET))(this, customTypePlaceholder);
	}

	::System::Void LogCustomTypeholderError(::System::String* customTypePlaceholder)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_LOGCUSTOMTYPEHOLDERERROR_OFFSET))(this, customTypePlaceholder);
	}

	::System::Void CollectAnimations(::Il2CppArray<::UnityEngine::Animation*>* animations)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Animation*>*))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_COLLECTANIMATIONS_OFFSET))(this, animations);
	}

	::System::Single GetAnimClipLength(::UnityEngine::Animation* anim, ::System::String* clipName)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Animation*, ::System::String*))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_GETANIMCLIPLENGTH_OFFSET))(this, anim, clipName);
	}

	::System::Void HandleProgress(::UnityEngine::RectTransform* progress, ::System::Single fullWidth, ::System::Single percentage)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_HANDLEPROGRESS_OFFSET))(this, progress, fullWidth, percentage);
	}

	::System::Void __base_OnUIDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE___BASE_ONUIDESTROY_OFFSET))(this);
	}

	::System::Void __base_OnUIInit()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE___BASE_ONUIINIT_OFFSET))(this);
	}

	::System::Void __base_OnHide()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE___BASE_ONHIDE_OFFSET))(this);
	}

	::System::Void __base_OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE___BASE_ONDESTROY_OFFSET))(this);
	}

	::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE___BASE_ONSHOW_OFFSET))(this, P0);
	}

	::System::Void LBFBNAOKPIJ(::System::Double PCHAJFOIPAG, ::System::Double MBEGGHCLOND)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_LBFBNAOKPIJ_OFFSET))(this, PCHAJFOIPAG, MBEGGHCLOND);
	}

	::System::Void MNDHNFKCFKF(::MoleMole::Config::BaseProperty PJFKNDEJPGA, ::System::String* NAIKKEBNDFI, ::System::Double PCHAJFOIPAG, ::System::Double MBEGGHCLOND)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_MNDHNFKCFKF_OFFSET))(this, PJFKNDEJPGA, NAIKKEBNDFI, PCHAJFOIPAG, MBEGGHCLOND);
	}

	::System::Void NMMDOFAIEPG(::MoleMole::CharacterScriptConfig_ConfigCustomPropertyUI* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CharacterScriptConfig_ConfigCustomPropertyUI*))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_NMMDOFAIEPG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JJOOFOJOBGP(::ODOCOHDEKDM* KFBPOGANABI)
	{
		return ((::System::Void(*)(::PVOID, ::ODOCOHDEKDM*))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_JJOOFOJOBGP_OFFSET))(this, KFBPOGANABI);
	}

	::System::Boolean PHOCCJFPCDC(::System::String* ICPFBHCPKBG, ::System::Double& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Double&))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_PHOCCJFPCDC_OFFSET))(this, ICPFBHCPKBG, HNKPIJBBEMN);
	}

	::System::Void BJPALDFDCIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_BJPALDFDCIE_OFFSET))(this);
	}

	::System::Void LCBNMCLFMFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_LCBNMCLFMFL_OFFSET))(this);
	}

	::System::Void OOIAMCGEIOI(::System::Collections::Generic::List_1<::HCJNNDHPLKL>*& IOCFPKAIHPF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::HCJNNDHPLKL>*&))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_OOIAMCGEIOI_OFFSET))(this, IOCFPKAIHPF);
	}

	::System::Void HCFHENMDKHM(::ODOCOHDEKDM* KFBPOGANABI)
	{
		return ((::System::Void(*)(::PVOID, ::ODOCOHDEKDM*))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_HCFHENMDKHM_OFFSET))(this, KFBPOGANABI);
	}

	::System::Void HPDPAEEHBFC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_HPDPAEEHBFC_OFFSET))(this);
	}

	::System::Void OOGIMCMKDKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_OOGIMCMKDKO_OFFSET))(this);
	}

	::System::Void LFCOMPFBOIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCUSTOMPROPERTYUICONTROLLERBASE_LFCOMPFBOIG_OFFSET))(this);
	}
};
