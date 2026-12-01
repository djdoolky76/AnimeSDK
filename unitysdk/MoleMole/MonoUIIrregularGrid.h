#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFFJFFCMDGN.h"
#include "unitysdk/GILMMOMHFOJ.h"
#include "unitysdk/MoleMole/MonoUIIrregularGrid_LayoutData.h"
#include "unitysdk/MoleMole/MonoUIIrregularGrid_RuntimeLayoutData.h"
#include "unitysdk/MoleMole/UIMonoController.h"
#include "unitysdk/UnityEngine/TextAnchor.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/RectInt.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class MonoUIIrregularGrid_ConfigItemAnim; }
namespace MoleMole { class MonoUIIrregularGrid_IItemLayoutData; }
namespace MoleMole { class MonoUIIrregularGrid_ItemAnimationBatch; }
namespace MoleMole { class MonoUIIrregularGrid_ItemAnimationData; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIIrregularGridItemWidgetController; }
namespace MoleMole { class UIOnRectTransformDimensionsChangeHandler; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOUIIRREGULARGRID_CANCELSELECT_OFFSET UNITYSDK_OFFSET(0x1B4316C0)
#define MOLEMOLE_MONOUIIRREGULARGRID_CLEARITEMSELECTION_OFFSET UNITYSDK_OFFSET(0x1B431840)
#define MOLEMOLE_MONOUIIRREGULARGRID_CLEARITEMS_OFFSET UNITYSDK_OFFSET(0x1B4336A0)
#define MOLEMOLE_MONOUIIRREGULARGRID_CREATEITEM_1_OFFSET UNITYSDK_OFFSET(0x1B42DCB0)
#define MOLEMOLE_MONOUIIRREGULARGRID_CREATEITEM_OFFSET UNITYSDK_OFFSET(0x1B431AE0)
#define MOLEMOLE_MONOUIIRREGULARGRID_FINISHITEMANIMATION_OFFSET UNITYSDK_OFFSET(0x1B430990)
#define MOLEMOLE_MONOUIIRREGULARGRID_FORGETITEM_OFFSET UNITYSDK_OFFSET(0x1B4335D0)
#define MOLEMOLE_MONOUIIRREGULARGRID_GETALIGNMENTFACTORS_OFFSET UNITYSDK_OFFSET(0x1B435830)
#define MOLEMOLE_MONOUIIRREGULARGRID_GETALLITEMCTRL_OFFSET UNITYSDK_OFFSET(0x1B42E600)
#define MOLEMOLE_MONOUIIRREGULARGRID_GETALLITEMDATA_OFFSET UNITYSDK_OFFSET(0x1B42E0D0)
#define MOLEMOLE_MONOUIIRREGULARGRID_GETALLITEMGO_OFFSET UNITYSDK_OFFSET(0x1B42E230)
#define MOLEMOLE_MONOUIIRREGULARGRID_GETEMPTYGRIDCOUNT_OFFSET UNITYSDK_OFFSET(0x1B435780)
#define MOLEMOLE_MONOUIIRREGULARGRID_GETGRIDCONTENTSIZE_OFFSET UNITYSDK_OFFSET(0x1B4356B0)
#define MOLEMOLE_MONOUIIRREGULARGRID_GETITEMCTRL_1_OFFSET UNITYSDK_OFFSET(0x1B42EB90)
#define MOLEMOLE_MONOUIIRREGULARGRID_GETITEMCTRL_2_OFFSET UNITYSDK_OFFSET(0x1B42F250)
#define MOLEMOLE_MONOUIIRREGULARGRID_GETITEMCTRL_OFFSET UNITYSDK_OFFSET(0x1B42E940)
#define MOLEMOLE_MONOUIIRREGULARGRID_GETITEMGO_1_OFFSET UNITYSDK_OFFSET(0x1B42EA00)
#define MOLEMOLE_MONOUIIRREGULARGRID_GETITEMGO_2_OFFSET UNITYSDK_OFFSET(0x1B42F0D0)
#define MOLEMOLE_MONOUIIRREGULARGRID_GETITEMGO_OFFSET UNITYSDK_OFFSET(0x1B42E7C0)
#define MOLEMOLE_MONOUIIRREGULARGRID_GETITEMTRANSFORMLAYOUT_OFFSET UNITYSDK_OFFSET(0x1B4300F0)
#define MOLEMOLE_MONOUIIRREGULARGRID_GETORIGINALPANELSIZE_OFFSET UNITYSDK_OFFSET(0x1B4354C0)
#define MOLEMOLE_MONOUIIRREGULARGRID_GETPANEL_OFFSET UNITYSDK_OFFSET(0x1B432C10)
#define MOLEMOLE_MONOUIIRREGULARGRID_GET_LAYOUT_OFFSET UNITYSDK_OFFSET(0x1B42C2B0)
#define MOLEMOLE_MONOUIIRREGULARGRID_GET_SELECTEDITEM_OFFSET UNITYSDK_OFFSET(0x1B430BE0)
#define MOLEMOLE_MONOUIIRREGULARGRID_INITITEMS_OFFSET UNITYSDK_OFFSET(0x1B42D390)
#define MOLEMOLE_MONOUIIRREGULARGRID_ISITEMDATAVALID_OFFSET UNITYSDK_OFFSET(0x1B42F3F0)
#define MOLEMOLE_MONOUIIRREGULARGRID_ISITEMVALID_OFFSET UNITYSDK_OFFSET(0x1B42E400)
#define MOLEMOLE_MONOUIIRREGULARGRID_ISNONNEGATIVEFINITE_OFFSET UNITYSDK_OFFSET(0x1B435440)
#define MOLEMOLE_MONOUIIRREGULARGRID_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1B4359B0)
#define MOLEMOLE_MONOUIIRREGULARGRID_MOLEMOLE_ISCREENLAYOUT_CALCULATELAYOUT_OFFSET UNITYSDK_OFFSET(0x1B42D330)
#define MOLEMOLE_MONOUIIRREGULARGRID_MOLEMOLE_ISCREENLAYOUT_GET_PAUSE_OFFSET UNITYSDK_OFFSET(0x1B42D370)
#define MOLEMOLE_MONOUIIRREGULARGRID_MOLEMOLE_ISCREENLAYOUT_ONAFTERAPPLYLAYOUTBYPLATFORM_OFFSET UNITYSDK_OFFSET(0x1B42C970)
#define MOLEMOLE_MONOUIIRREGULARGRID_MOLEMOLE_ISCREENLAYOUT_SET_PAUSE_OFFSET UNITYSDK_OFFSET(0x1B42D380)
#define MOLEMOLE_MONOUIIRREGULARGRID_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x1B435930)
#define MOLEMOLE_MONOUIIRREGULARGRID_ONCLICKCELL_OFFSET UNITYSDK_OFFSET(0x1B430BF0)
#define MOLEMOLE_MONOUIIRREGULARGRID_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B435A40)
#define MOLEMOLE_MONOUIIRREGULARGRID_PLAYITEMANIMATIONCOROUTINE_OFFSET UNITYSDK_OFFSET(0x1B4308C0)
#define MOLEMOLE_MONOUIIRREGULARGRID_PLAYITEMANIMATION_1_OFFSET UNITYSDK_OFFSET(0x1B430350)
#define MOLEMOLE_MONOUIIRREGULARGRID_PLAYITEMANIMATION_OFFSET UNITYSDK_OFFSET(0x1B4301E0)
#define MOLEMOLE_MONOUIIRREGULARGRID_PLAYITEMFADEIN_OFFSET UNITYSDK_OFFSET(0x1B42E000)
#define MOLEMOLE_MONOUIIRREGULARGRID_PLAYITEMFADEOUT_OFFSET UNITYSDK_OFFSET(0x1B430280)
#define MOLEMOLE_MONOUIIRREGULARGRID_RECYCLEALLITEMS_OFFSET UNITYSDK_OFFSET(0x1B42DB60)
#define MOLEMOLE_MONOUIIRREGULARGRID_RECYCLEITEM_OFFSET UNITYSDK_OFFSET(0x1B432E00)
#define MOLEMOLE_MONOUIIRREGULARGRID_REFRESHITEMLAYOUT_OFFSET UNITYSDK_OFFSET(0x1B42CC90)
#define MOLEMOLE_MONOUIIRREGULARGRID_REFRESHLAYOUTSIZE_OFFSET UNITYSDK_OFFSET(0x1B42D000)
#define MOLEMOLE_MONOUIIRREGULARGRID_REFRESHORIGINALPANELSIZE_OFFSET UNITYSDK_OFFSET(0x1B42C9E0)
#define MOLEMOLE_MONOUIIRREGULARGRID_REFRESHPANELDIMENSIONSCHANGEDHANDLER_OFFSET UNITYSDK_OFFSET(0x1B433CB0)
#define MOLEMOLE_MONOUIIRREGULARGRID_REGISTERONCLICKCALLBACK_OFFSET UNITYSDK_OFFSET(0x1B42C5C0)
#define MOLEMOLE_MONOUIIRREGULARGRID_REGISTERONSELECTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1B42C620)
#define MOLEMOLE_MONOUIIRREGULARGRID_REPORTLAYOUTVALIDATIONERROR_OFFSET UNITYSDK_OFFSET(0x1B4353F0)
#define MOLEMOLE_MONOUIIRREGULARGRID_SELECTITEM_1_OFFSET UNITYSDK_OFFSET(0x1B4315F0)
#define MOLEMOLE_MONOUIIRREGULARGRID_SELECTITEM_2_OFFSET UNITYSDK_OFFSET(0x1B430C50)
#define MOLEMOLE_MONOUIIRREGULARGRID_SELECTITEM_OFFSET UNITYSDK_OFFSET(0x1B4310A0)
#define MOLEMOLE_MONOUIIRREGULARGRID_SETBINDERCREATEFUNC_OFFSET UNITYSDK_OFFSET(0x1B42C8F0)
#define MOLEMOLE_MONOUIIRREGULARGRID_SETCREATEFUNC_1_OFFSET UNITYSDK_OFFSET(0x1B42C810)
#define MOLEMOLE_MONOUIIRREGULARGRID_SETCREATEFUNC_OFFSET UNITYSDK_OFFSET(0x1B42C680)
#define MOLEMOLE_MONOUIIRREGULARGRID_SETITEMLAYOUT_OFFSET UNITYSDK_OFFSET(0x1B42F970)
#define MOLEMOLE_MONOUIIRREGULARGRID_SETITEMTRANSFORMLAYOUT_OFFSET UNITYSDK_OFFSET(0x1B42FE10)
#define MOLEMOLE_MONOUIIRREGULARGRID_SETLAYOUTDATA_OFFSET UNITYSDK_OFFSET(0x1B42C320)
#define MOLEMOLE_MONOUIIRREGULARGRID_SETPANEL_OFFSET UNITYSDK_OFFSET(0x1B4358B0)
#define MOLEMOLE_MONOUIIRREGULARGRID_SET_LAYOUT_OFFSET UNITYSDK_OFFSET(0x1B42C2E0)
#define MOLEMOLE_MONOUIIRREGULARGRID_STOPITEMANIMATION_OFFSET UNITYSDK_OFFSET(0x1B42D720)
#define MOLEMOLE_MONOUIIRREGULARGRID_TRYVALIDATELAYOUTDATA_OFFSET UNITYSDK_OFFSET(0x1B4348E0)
#define MOLEMOLE_MONOUIIRREGULARGRID_UNREGISTERPANELDIMENSIONSCHANGEDHANDLER_OFFSET UNITYSDK_OFFSET(0x1B434030)
#define MOLEMOLE_MONOUIIRREGULARGRID_UPDATELAYOUTSIZE_OFFSET UNITYSDK_OFFSET(0x1B4341F0)
#define MOLEMOLE_MONOUIIRREGULARGRID__CTOR_OFFSET UNITYSDK_OFFSET(0x1B435B10)
#define MOLEMOLE_MONOUIIRREGULARGRID__REFRESHPANELDIMENSIONSCHANGEDHANDLER_B__94_0_OFFSET UNITYSDK_OFFSET(0x1B435EB0)
#define MOLEMOLE_MONOUIIRREGULARGRID___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x1B436100)
#define MOLEMOLE_MONOUIIRREGULARGRID___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B436190)

namespace MoleMole
{
	inline static constexpr unsigned int MonoUIIrregularGrid_TypeDefinitionIndex = 56603;

	class MonoUIIrregularGrid : public ::MoleMole::UIMonoController
	{
	public:
		::MoleMole::MonoUIIrregularGrid_LayoutData _layout; // 0x80
		::MoleMole::UIControlReference* _itemReference; // 0xB8
		::System::Boolean _needEmptyItemPadding; // 0xC0
		::System::Byte _padding0[0x7];
		::MoleMole::MonoUIIrregularGrid_ConfigItemAnim* _itemFadeIn; // 0xC8
		::MoleMole::MonoUIIrregularGrid_ConfigItemAnim* _itemFadeOut; // 0xD0
		::System::Boolean _MoleMole_IScreenLayout_Pause_k__BackingField; // 0xD8
		::System::Byte _padding1[0x7];
		::MoleMole::MonoUIIrregularGrid_RuntimeLayoutData _runtimeLayout; // 0xE0
		::System::Int32 _currColNum; // 0x110
		::System::Int32 _currRowNum; // 0x114
		::System::Collections::Generic::List_1<::MoleMole::UIIrregularGridItemWidgetController*>* _activeItems; // 0x118
		::System::Int32 _dataItemCount; // 0x120
		::System::Boolean _hasInitData; // 0x124
		::System::Boolean _isUpdatingData; // 0x125
		::System::Byte _padding2[0x2];
		::System::Collections::Generic::List_1<::System::Object*>* _itemAnimationBatches; // 0x128
		::System::Int32 _itemAnimationVersion; // 0x130
		::System::Byte _padding3[0x4];
		::MoleMole::UIIrregularGridItemWidgetController* _selectedItem; // 0x138
		::System::Action_1<::System::Object*>* _onClickCell; // 0x140
		::System::Action_1<::System::Object*>* _onSelectCell; // 0x148
		::System::Boolean _needTriggerClickCallbackWhenReselect; // 0x150
		::System::Boolean _needTriggerSelectCallbackWhenReselect; // 0x151
		::System::Byte _padding4[0x6];
		::System::Func_2<::System::Func_1<::MoleMole::UIControlReference*>*, ::MoleMole::UIIrregularGridItemWidgetController*>* _createFunc; // 0x158
		::System::Func_2<::GFFJFFCMDGN, ::MoleMole::UIIrregularGridItemWidgetController*>* _binderCreateFunc; // 0x160
		::GFFJFFCMDGN _itemBinderInfo; // 0x168
		::System::Collections::Generic::Stack_1<::MoleMole::UIIrregularGridItemWidgetController*>* _freeItems; // 0x178
		::System::Collections::Generic::HashSet_1<::MoleMole::UIIrregularGridItemWidgetController*>* _items; // 0x180
		::UnityEngine::Transform* _recycleParent; // 0x188
		::System::Boolean _isClearingItems; // 0x190
		::System::Boolean _isDestroying; // 0x191
		::System::Byte _padding5[0x6];
		::System::Collections::Generic::Dictionary_2<::UnityEngine::RectTransform*, ::UnityEngine::Vector2>* _originalPanelSizeDic; // 0x198
		::MoleMole::UIOnRectTransformDimensionsChangeHandler* _panelDimensionsChangedHandler; // 0x1A0
		::UnityEngine::Vector2 _panelSize; // 0x1A8
		::System::Boolean _panelLayoutDirty; // 0x1B0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID__CTOR_OFFSET))(this);
		}

		::MoleMole::MonoUIIrregularGrid_LayoutData get_Layout()
		{
			return ((::MoleMole::MonoUIIrregularGrid_LayoutData(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_GET_LAYOUT_OFFSET))(this);
		}

		::System::Void set_Layout(::MoleMole::MonoUIIrregularGrid_LayoutData value)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoUIIrregularGrid_LayoutData))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_SET_LAYOUT_OFFSET))(this, value);
		}

		::System::Void RegisterOnClickCallback(::System::Action_1<::System::Object*>* onClick, ::System::Boolean needTriggerClickCallbackWhenReselect)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_REGISTERONCLICKCALLBACK_OFFSET))(this, onClick, needTriggerClickCallbackWhenReselect);
		}

		::System::Void RegisterOnSelectCallback(::System::Action_1<::System::Object*>* onSelect, ::System::Boolean needTriggerSelectCallbackWhenReselect)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_REGISTERONSELECTCALLBACK_OFFSET))(this, onSelect, needTriggerSelectCallbackWhenReselect);
		}

		::System::Void SetCreateFunc(::System::Func_2<::System::Func_1<::MoleMole::UIControlReference*>*, ::MoleMole::UIIrregularGridItemWidgetController*>* createFunc)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::Func_1<::MoleMole::UIControlReference*>*, ::MoleMole::UIIrregularGridItemWidgetController*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_SETCREATEFUNC_OFFSET))(this, createFunc);
		}

		::System::Void SetCreateFunc_1(::GILMMOMHFOJ ctrlID, ::System::Func_3<::GILMMOMHFOJ, ::System::Func_1<::MoleMole::UIControlReference*>*, ::MoleMole::UIIrregularGridItemWidgetController*>* createFunc)
		{
			return ((::System::Void(*)(::PVOID, ::GILMMOMHFOJ, ::System::Func_3<::GILMMOMHFOJ, ::System::Func_1<::MoleMole::UIControlReference*>*, ::MoleMole::UIIrregularGridItemWidgetController*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_SETCREATEFUNC_1_OFFSET))(this, ctrlID, createFunc);
		}

		::System::Void SetBinderCreateFunc(::GFFJFFCMDGN& binderInfo, ::System::Func_2<::GFFJFFCMDGN, ::MoleMole::UIIrregularGridItemWidgetController*>* createFunc)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::System::Func_2<::GFFJFFCMDGN, ::MoleMole::UIIrregularGridItemWidgetController*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_SETBINDERCREATEFUNC_OFFSET))(this, binderInfo, createFunc);
		}

		::System::Void MoleMole_IScreenLayout_OnAfterApplyLayoutByPlatform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_MOLEMOLE_ISCREENLAYOUT_ONAFTERAPPLYLAYOUTBYPLATFORM_OFFSET))(this);
		}

		::System::Void MoleMole_IScreenLayout_CalculateLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_MOLEMOLE_ISCREENLAYOUT_CALCULATELAYOUT_OFFSET))(this);
		}

		::System::Boolean MoleMole_IScreenLayout_get_Pause()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_MOLEMOLE_ISCREENLAYOUT_GET_PAUSE_OFFSET))(this);
		}

		::System::Void MoleMole_IScreenLayout_set_Pause(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_MOLEMOLE_ISCREENLAYOUT_SET_PAUSE_OFFSET))(this, value);
		}

		::System::Void InitItems(::System::Collections::Generic::List_1<::System::Object*>* itemDatas, ::System::Int32 dataItemCount, ::System::Action* itemFadeInCallback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_INITITEMS_OFFSET))(this, itemDatas, dataItemCount, itemFadeInCallback);
		}

		::System::Collections::Generic::List_1<::System::Object*>* GetAllItemData()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_GETALLITEMDATA_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* GetAllItemGO()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_GETALLITEMGO_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::MoleMole::UIIrregularGridItemWidgetController*>* GetAllItemCtrl()
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::UIIrregularGridItemWidgetController*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_GETALLITEMCTRL_OFFSET))(this);
		}

		::UnityEngine::GameObject* GetItemGO(::System::Int32 index)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_GETITEMGO_OFFSET))(this, index);
		}

		::UnityEngine::GameObject* GetItemGO_1(::System::Int32 x, ::System::Int32 y)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_GETITEMGO_1_OFFSET))(this, x, y);
		}

		::UnityEngine::GameObject* GetItemGO_2(::MoleMole::MonoUIIrregularGrid_IItemLayoutData* data)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::MoleMole::MonoUIIrregularGrid_IItemLayoutData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_GETITEMGO_2_OFFSET))(this, data);
		}

		::MoleMole::UIIrregularGridItemWidgetController* GetItemCtrl(::System::Int32 index)
		{
			return ((::MoleMole::UIIrregularGridItemWidgetController*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_GETITEMCTRL_OFFSET))(this, index);
		}

		::MoleMole::UIIrregularGridItemWidgetController* GetItemCtrl_1(::System::Int32 x, ::System::Int32 y)
		{
			return ((::MoleMole::UIIrregularGridItemWidgetController*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_GETITEMCTRL_1_OFFSET))(this, x, y);
		}

		::MoleMole::UIIrregularGridItemWidgetController* GetItemCtrl_2(::MoleMole::MonoUIIrregularGrid_IItemLayoutData* data)
		{
			return ((::MoleMole::UIIrregularGridItemWidgetController*(*)(::PVOID, ::MoleMole::MonoUIIrregularGrid_IItemLayoutData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_GETITEMCTRL_2_OFFSET))(this, data);
		}

		::System::Boolean IsItemDataValid(::MoleMole::MonoUIIrregularGrid_IItemLayoutData* data, ::System::Int32 dataIndex, ::System::Int32 colNum, ::System::Int32 rowNum)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoUIIrregularGrid_IItemLayoutData*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_ISITEMDATAVALID_OFFSET))(this, data, dataIndex, colNum, rowNum);
		}

		::System::Boolean SetItemLayout(::MoleMole::UIIrregularGridItemWidgetController* item, ::MoleMole::MonoUIIrregularGrid_IItemLayoutData* data)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIIrregularGridItemWidgetController*, ::MoleMole::MonoUIIrregularGrid_IItemLayoutData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_SETITEMLAYOUT_OFFSET))(this, item, data);
		}

		static ::System::Void SetItemTransformLayout(::UnityEngine::RectTransform* rectTransform, ::UnityEngine::RectInt rect, ::MoleMole::MonoUIIrregularGrid_RuntimeLayoutData runtimeLayout)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::UnityEngine::RectInt, ::MoleMole::MonoUIIrregularGrid_RuntimeLayoutData))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_SETITEMTRANSFORMLAYOUT_OFFSET))(rectTransform, rect, runtimeLayout);
		}

		static ::System::Void GetItemTransformLayout(::UnityEngine::RectInt rect, ::MoleMole::MonoUIIrregularGrid_RuntimeLayoutData runtimeLayout, ::UnityEngine::Vector2& size, ::UnityEngine::Vector3& position)
		{
			return ((::System::Void(*)(::UnityEngine::RectInt, ::MoleMole::MonoUIIrregularGrid_RuntimeLayoutData, ::UnityEngine::Vector2&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_GETITEMTRANSFORMLAYOUT_OFFSET))(rect, runtimeLayout, size, position);
		}

		::System::Void PlayItemFadeIn(::System::Action* cb, ::System::Nullable_1<::System::Single> normalizedTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_PLAYITEMFADEIN_OFFSET))(this, cb, normalizedTime);
		}

		::System::Void PlayItemFadeOut(::System::Action* cb, ::System::Nullable_1<::System::Single> normalizedTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_PLAYITEMFADEOUT_OFFSET))(this, cb, normalizedTime);
		}

		::System::Void PlayItemAnimation(::MoleMole::MonoUIIrregularGrid_ConfigItemAnim* config, ::System::Action* cb, ::System::Nullable_1<::System::Single> normalizedTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoUIIrregularGrid_ConfigItemAnim*, ::System::Action*, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_PLAYITEMANIMATION_OFFSET))(this, config, cb, normalizedTime);
		}

		::System::Void PlayItemAnimation_1(::MoleMole::MonoUIIrregularGrid_ConfigItemAnim* config, ::System::Collections::Generic::IList_1<::MoleMole::UIIrregularGridItemWidgetController*>* items, ::System::Action* cb, ::System::Nullable_1<::System::Single> normalizedTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoUIIrregularGrid_ConfigItemAnim*, ::System::Collections::Generic::IList_1<::MoleMole::UIIrregularGridItemWidgetController*>*, ::System::Action*, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_PLAYITEMANIMATION_1_OFFSET))(this, config, items, cb, normalizedTime);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Single>* PlayItemAnimationCoroutine(::MoleMole::MonoUIIrregularGrid_ItemAnimationBatch* batch, ::System::Single progress, ::System::Int32 version, ::System::Action* cb)
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::MoleMole::MonoUIIrregularGrid_ItemAnimationBatch*, ::System::Single, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_PLAYITEMANIMATIONCOROUTINE_OFFSET))(this, batch, progress, version, cb);
		}

		::System::Void FinishItemAnimation(::MoleMole::MonoUIIrregularGrid_ItemAnimationData* data)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoUIIrregularGrid_ItemAnimationData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_FINISHITEMANIMATION_OFFSET))(this, data);
		}

		::System::Void StopItemAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_STOPITEMANIMATION_OFFSET))(this);
		}

		::MoleMole::UIIrregularGridItemWidgetController* get_SelectedItem()
		{
			return ((::MoleMole::UIIrregularGridItemWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_GET_SELECTEDITEM_OFFSET))(this);
		}

		::System::Void OnClickCell(::MoleMole::UIIrregularGridItemWidgetController* item)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIIrregularGridItemWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_ONCLICKCELL_OFFSET))(this, item);
		}

		::System::Void SelectItem(::System::Int32 x, ::System::Int32 y, ::System::Boolean ignoreClickCallback, ::System::Boolean ignoreSelectCallback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_SELECTITEM_OFFSET))(this, x, y, ignoreClickCallback, ignoreSelectCallback);
		}

		::System::Void SelectItem_1(::System::Int32 index, ::System::Boolean ignoreClickCallback, ::System::Boolean ignoreSelectCallback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_SELECTITEM_1_OFFSET))(this, index, ignoreClickCallback, ignoreSelectCallback);
		}

		::System::Void SelectItem_2(::MoleMole::UIIrregularGridItemWidgetController* item, ::System::Boolean ignoreClickCallback, ::System::Boolean ignoreSelectCallback)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIIrregularGridItemWidgetController*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_SELECTITEM_2_OFFSET))(this, item, ignoreClickCallback, ignoreSelectCallback);
		}

		::System::Void CancelSelect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_CANCELSELECT_OFFSET))(this);
		}

		::System::Void ClearItemSelection(::MoleMole::UIIrregularGridItemWidgetController* item)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIIrregularGridItemWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_CLEARITEMSELECTION_OFFSET))(this, item);
		}

		::System::Boolean IsItemValid(::MoleMole::UIIrregularGridItemWidgetController* item)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIIrregularGridItemWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_ISITEMVALID_OFFSET))(this, item);
		}

		::MoleMole::UIIrregularGridItemWidgetController* CreateItem()
		{
			return ((::MoleMole::UIIrregularGridItemWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_CREATEITEM_OFFSET))(this);
		}

		::MoleMole::UIIrregularGridItemWidgetController* CreateItem_1(::MoleMole::MonoUIIrregularGrid_IItemLayoutData* data)
		{
			return ((::MoleMole::UIIrregularGridItemWidgetController*(*)(::PVOID, ::MoleMole::MonoUIIrregularGrid_IItemLayoutData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_CREATEITEM_1_OFFSET))(this, data);
		}

		::System::Void RecycleItem(::MoleMole::UIIrregularGridItemWidgetController* item, ::System::Boolean keepGridState)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIIrregularGridItemWidgetController*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_RECYCLEITEM_OFFSET))(this, item, keepGridState);
		}

		::System::Void RecycleAllItems()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_RECYCLEALLITEMS_OFFSET))(this);
		}

		::System::Void ClearItems()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_CLEARITEMS_OFFSET))(this);
		}

		::System::Void ForgetItem(::MoleMole::UIIrregularGridItemWidgetController* item)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIIrregularGridItemWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_FORGETITEM_OFFSET))(this, item);
		}

		::UnityEngine::RectTransform* GetPanel(::MoleMole::MonoUIIrregularGrid_LayoutData layoutData)
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID, ::MoleMole::MonoUIIrregularGrid_LayoutData))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_GETPANEL_OFFSET))(this, layoutData);
		}

		::System::Void RefreshPanelDimensionsChangedHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_REFRESHPANELDIMENSIONSCHANGEDHANDLER_OFFSET))(this);
		}

		::System::Void UnregisterPanelDimensionsChangedHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_UNREGISTERPANELDIMENSIONSCHANGEDHANDLER_OFFSET))(this);
		}

		::System::Void RefreshLayoutSize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_REFRESHLAYOUTSIZE_OFFSET))(this);
		}

		::System::Boolean TryValidateLayoutData(::MoleMole::MonoUIIrregularGrid_LayoutData layoutData, ::UnityEngine::RectTransform*& panel, ::System::Single& width, ::System::Single& height)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoUIIrregularGrid_LayoutData, ::UnityEngine::RectTransform*&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_TRYVALIDATELAYOUTDATA_OFFSET))(this, layoutData, panel, width, height);
		}

		::System::Void ReportLayoutValidationError(::System::String* message)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_REPORTLAYOUTVALIDATIONERROR_OFFSET))(this, message);
		}

		static ::System::Boolean IsNonNegativeFinite(::UnityEngine::Vector2 value)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_ISNONNEGATIVEFINITE_OFFSET))(value);
		}

		::UnityEngine::Vector2 GetOriginalPanelSize(::UnityEngine::RectTransform* panel)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_GETORIGINALPANELSIZE_OFFSET))(this, panel);
		}

		::System::Void RefreshOriginalPanelSize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_REFRESHORIGINALPANELSIZE_OFFSET))(this);
		}

		static ::UnityEngine::Vector2 GetGridContentSize(::System::Int32 colNum, ::System::Int32 rowNum, ::UnityEngine::Vector2 cellSize, ::UnityEngine::Vector2 spacing)
		{
			return ((::UnityEngine::Vector2(*)(::System::Int32, ::System::Int32, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_GETGRIDCONTENTSIZE_OFFSET))(colNum, rowNum, cellSize, spacing);
		}

		static ::System::Int32 GetEmptyGridCount(::System::Single originalLength, ::System::Single paddingLength, ::System::Single cellLength, ::System::Single spacing)
		{
			return ((::System::Int32(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_GETEMPTYGRIDCOUNT_OFFSET))(originalLength, paddingLength, cellLength, spacing);
		}

		static ::UnityEngine::Vector2 GetAlignmentFactors(::UnityEngine::TextAnchor alignment)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::TextAnchor))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_GETALIGNMENTFACTORS_OFFSET))(alignment);
		}

		::System::Void UpdateLayoutSize(::MoleMole::MonoUIIrregularGrid_RuntimeLayoutData runtimeLayout)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoUIIrregularGrid_RuntimeLayoutData))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_UPDATELAYOUTSIZE_OFFSET))(this, runtimeLayout);
		}

		::System::Void SetPanel(::UnityEngine::RectTransform* panel)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_SETPANEL_OFFSET))(this, panel);
		}

		::System::Void SetLayoutData(::MoleMole::MonoUIIrregularGrid_LayoutData layoutData)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoUIIrregularGrid_LayoutData))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_SETLAYOUTDATA_OFFSET))(this, layoutData);
		}

		::System::Void RefreshItemLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_REFRESHITEMLAYOUT_OFFSET))(this);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_ONAWAKE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_LATEUPDATE_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void _RefreshPanelDimensionsChangedHandler_b__94_0(::MoleMole::UIOnRectTransformDimensionsChangeHandler* source)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIOnRectTransformDimensionsChangeHandler*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID__REFRESHPANELDIMENSIONSCHANGEDHANDLER_B__94_0_OFFSET))(this, source);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID___BASE_ONUIDESTROY_OFFSET))(this);
		}
	};
}
