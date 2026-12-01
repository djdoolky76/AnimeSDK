#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFFJFFCMDGN.h"
#include "unitysdk/GILMMOMHFOJ.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class MonoUITableScrollV2;
namespace MoleMole { class ScrollViewItemWidgetController; }
namespace MoleMole { class UIControlReference; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_ACQUIREMEASUREINSTANCE_OFFSET UNITYSDK_OFFSET(0x1B1E64C0)
#define NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_CHANGEPARENT_OFFSET UNITYSDK_OFFSET(0x1B1E5EB0)
#define NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x1B1E66A0)
#define NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_CREATESCROLLVIEWITEMBYINDEX_OFFSET UNITYSDK_OFFSET(0x1B1E5900)
#define NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_CREATESCROLLVIEWITEM_OFFSET UNITYSDK_OFFSET(0x1B1E5440)
#define NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_FLUSHALLTEMPRECYCLEITEMTORECYCLE_OFFSET UNITYSDK_OFFSET(0x1B1E6360)
#define NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_GETTEMPLATECELLSIZE_OFFSET UNITYSDK_OFFSET(0x1B1E5310)
#define NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_PREINSTANTIATE_OFFSET UNITYSDK_OFFSET(0x1B1E68B0)
#define NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_RECYCLE_OFFSET UNITYSDK_OFFSET(0x1B1E5AB0)
#define NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_RELEASEMEASUREINSTANCE_OFFSET UNITYSDK_OFFSET(0x1B1E6530)
#define NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_SETTEMPLATECELL_OFFSET UNITYSDK_OFFSET(0x1B1E52C0)
#define NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_STOREITEMFORCREATEONLY_OFFSET UNITYSDK_OFFSET(0x1B1E5F30)
#define NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_TAKETEMPITEM_OFFSET UNITYSDK_OFFSET(0x1B1E57A0)
#define NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_TEMPRECYCLE_OFFSET UNITYSDK_OFFSET(0x1B1E6160)
#define NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA__CREATESCROLLVIEWITEM_B__21_0_OFFSET UNITYSDK_OFFSET(0x1B1E6970)
#define NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA__CREATESCROLLVIEWITEM_B__21_1_OFFSET UNITYSDK_OFFSET(0x1B1E69E0)
#define NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1B1E50A0)
#define NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1B1E5120)
#define NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA__CTOR_3_OFFSET UNITYSDK_OFFSET(0x1B1E51C0)
#define NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA__CTOR_4_OFFSET UNITYSDK_OFFSET(0x1B1E5240)
#define NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1E5020)

namespace NAPScrollView::DataStruct
{
	inline static constexpr unsigned int TemplateData_TypeDefinitionIndex = 55653;

	class TemplateData : public ::System::Object
	{
	public:
		::System::Func_2<::System::Func_1<::MoleMole::UIControlReference*>*, ::MoleMole::ScrollViewItemWidgetController*>* _easyCreateFunc; // 0x10
		::System::Collections::Generic::Stack_1<::MoleMole::ScrollViewItemWidgetController*>* _freeList; // 0x18
		::System::Func_2<::GFFJFFCMDGN, ::MoleMole::ScrollViewItemWidgetController*>* _binderCreateFunc; // 0x20
		::System::Collections::Generic::List_1<::MoleMole::ScrollViewItemWidgetController*>* _globalSharedList; // 0x28
		::GFFJFFCMDGN _binderInfo; // 0x30
		::System::Collections::Generic::Stack_1<::MoleMole::ScrollViewItemWidgetController*>* _tempFreeList; // 0x40
		::System::Func_3<::GILMMOMHFOJ, ::System::Func_1<::MoleMole::UIControlReference*>*, ::MoleMole::ScrollViewItemWidgetController*>* _createFunc; // 0x48
		::System::Func_2<::System::Int32, ::MoleMole::ScrollViewItemWidgetController*>* _createFuncByIndex; // 0x50
		::System::Action_1<::System::Int32>* _preInstantiateFunc; // 0x58
		::MoleMole::UIControlReference* _templateCell; // 0x60
		::System::Boolean _userBinder; // 0x68
		::System::Boolean _checkUseUIAnimCell; // 0x69
		::System::Byte _padding0[0x2];
		::System::Nullable_1<::UnityEngine::Vector2> _cellSize; // 0x6C
		::System::Byte _padding1[0x4];
		::GILMMOMHFOJ _ctrlId; // 0x78

		::System::Void _ctor(::MoleMole::UIControlReference* templateCell, ::GILMMOMHFOJ ctrlId, ::System::Func_3<::GILMMOMHFOJ, ::System::Func_1<::MoleMole::UIControlReference*>*, ::MoleMole::ScrollViewItemWidgetController*>* createFunc)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*, ::GILMMOMHFOJ, ::System::Func_3<::GILMMOMHFOJ, ::System::Func_1<::MoleMole::UIControlReference*>*, ::MoleMole::ScrollViewItemWidgetController*>*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA__CTOR_OFFSET))(this, templateCell, ctrlId, createFunc);
		}

		::System::Void _ctor_1(::MoleMole::UIControlReference* templateCell, ::System::Func_2<::System::Func_1<::MoleMole::UIControlReference*>*, ::MoleMole::ScrollViewItemWidgetController*>* createFunc)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*, ::System::Func_2<::System::Func_1<::MoleMole::UIControlReference*>*, ::MoleMole::ScrollViewItemWidgetController*>*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA__CTOR_1_OFFSET))(this, templateCell, createFunc);
		}

		::System::Void _ctor_2(::GFFJFFCMDGN& binderInfo, ::System::Func_2<::GFFJFFCMDGN, ::MoleMole::ScrollViewItemWidgetController*>* binderCreateFunc, ::System::Action_1<::System::Int32>* preInstantiateFunc)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::System::Func_2<::GFFJFFCMDGN, ::MoleMole::ScrollViewItemWidgetController*>*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA__CTOR_2_OFFSET))(this, binderInfo, binderCreateFunc, preInstantiateFunc);
		}

		::System::Void _ctor_3(::System::Func_2<::GFFJFFCMDGN, ::MoleMole::ScrollViewItemWidgetController*>* binderCreateFunc)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::GFFJFFCMDGN, ::MoleMole::ScrollViewItemWidgetController*>*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA__CTOR_3_OFFSET))(this, binderCreateFunc);
		}

		::System::Void _ctor_4(::System::Func_2<::System::Int32, ::MoleMole::ScrollViewItemWidgetController*>* createFunc)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::Int32, ::MoleMole::ScrollViewItemWidgetController*>*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA__CTOR_4_OFFSET))(this, createFunc);
		}

		::System::Void SetTemplateCell(::MoleMole::UIControlReference* templateCell)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_SETTEMPLATECELL_OFFSET))(this, templateCell);
		}

		::UnityEngine::Vector2 GetTemplateCellSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_GETTEMPLATECELLSIZE_OFFSET))(this);
		}

		::MoleMole::ScrollViewItemWidgetController* CreateScrollViewItem(::MonoUITableScrollV2* tableScroll)
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_CREATESCROLLVIEWITEM_OFFSET))(this, tableScroll);
		}

		::MoleMole::ScrollViewItemWidgetController* CreateScrollViewItemByIndex(::System::Int32 index, ::MonoUITableScrollV2* tableScroll)
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Int32, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_CREATESCROLLVIEWITEMBYINDEX_OFFSET))(this, index, tableScroll);
		}

		::System::Void Recycle(::MoleMole::ScrollViewItemWidgetController* item)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScrollViewItemWidgetController*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_RECYCLE_OFFSET))(this, item);
		}

		::System::Void ChangeParent(::MoleMole::ScrollViewItemWidgetController* item)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScrollViewItemWidgetController*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_CHANGEPARENT_OFFSET))(this, item);
		}

		::System::Void StoreItemForCreateOnly(::MoleMole::ScrollViewItemWidgetController* item)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScrollViewItemWidgetController*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_STOREITEMFORCREATEONLY_OFFSET))(this, item);
		}

		::MoleMole::ScrollViewItemWidgetController* TakeTempItem()
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_TAKETEMPITEM_OFFSET))(this);
		}

		::System::Void TempRecycle(::MoleMole::ScrollViewItemWidgetController* item)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScrollViewItemWidgetController*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_TEMPRECYCLE_OFFSET))(this, item);
		}

		::System::Void FlushAllTempRecycleItemToRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_FLUSHALLTEMPRECYCLEITEMTORECYCLE_OFFSET))(this);
		}

		::MoleMole::ScrollViewItemWidgetController* AcquireMeasureInstance(::MonoUITableScrollV2* tableScroll)
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_ACQUIREMEASUREINSTANCE_OFFSET))(this, tableScroll);
		}

		::System::Void ReleaseMeasureInstance(::MoleMole::ScrollViewItemWidgetController* item)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScrollViewItemWidgetController*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_RELEASEMEASUREINSTANCE_OFFSET))(this, item);
		}

		::System::Void Clear(::MonoUITableScrollV2* tableScroll)
		{
			return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_CLEAR_OFFSET))(this, tableScroll);
		}

		::System::Void PreInstantiate(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA_PREINSTANTIATE_OFFSET))(this, count);
		}

		::MoleMole::UIControlReference* _CreateScrollViewItem_b__21_0()
		{
			return ((::MoleMole::UIControlReference*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA__CREATESCROLLVIEWITEM_B__21_0_OFFSET))(this);
		}

		::MoleMole::UIControlReference* _CreateScrollViewItem_b__21_1()
		{
			return ((::MoleMole::UIControlReference*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_TEMPLATEDATA__CREATESCROLLVIEWITEM_B__21_1_OFFSET))(this);
		}
	};
}
