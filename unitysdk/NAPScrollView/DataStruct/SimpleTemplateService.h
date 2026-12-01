#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole { class ScrollViewDummyItem; }
namespace MoleMole { class ScrollViewItemWidgetController; }
namespace MoleMole { class UIControlReference; }
namespace System { class IDisposable; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_ACQUIREMEASUREINSTANCE_OFFSET UNITYSDK_OFFSET(0x140C4770)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_ALLOCATESCROLLITEM_OFFSET UNITYSDK_OFFSET(0x140C42F0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_ATTACHDUMMYITEMTOCONTENT_OFFSET UNITYSDK_OFFSET(0x140C45E0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_ATTACHTEMPLATETOCONTENT_OFFSET UNITYSDK_OFFSET(0x140C4680)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_BEGINTEMPRECYCLESCOPE_OFFSET UNITYSDK_OFFSET(0x140C48F0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_BINDSCROLLVIEWITEMOWNER_OFFSET UNITYSDK_OFFSET(0x140C4410)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_CREATEDUMMYITEM_OFFSET UNITYSDK_OFFSET(0x140C4550)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_CREATESCROLLVIEWITEMFROMTEMPLATE_OFFSET UNITYSDK_OFFSET(0x140C43C0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_DESTROYDUMMYITEM_OFFSET UNITYSDK_OFFSET(0x140C4590)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_DESTROYTEMPORARYTEMPLATE_OFFSET UNITYSDK_OFFSET(0x140C4860)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_DESTROYUNOWNEDSCROLLITEMGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x140C4460)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_DETACHDUMMYITEMTORECYCLEPARENT_OFFSET UNITYSDK_OFFSET(0x140C4630)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_ENSURESCROLLVIEWLOADASSETMARKER_OFFSET UNITYSDK_OFFSET(0x140C4500)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_FLUSHALLTEMPLATETEMPRECYCLEITEMTORECYCLE_OFFSET UNITYSDK_OFFSET(0x140C4380)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_FLUSHALLTEMPRECYCLEITEMTORECYCLE_OFFSET UNITYSDK_OFFSET(0x140C4340)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_FORCEREBUILDCONTENTLAYOUTIMMEDIATE_OFFSET UNITYSDK_OFFSET(0x140C48B0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_INSTANTIATETEMPLATECELL_OFFSET UNITYSDK_OFFSET(0x140C4720)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_ISSAMEOWNERTEMPLATE_OFFSET UNITYSDK_OFFSET(0x140C4210)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_MARKIGNORELAYOUTFORTEMPRECYCLE_OFFSET UNITYSDK_OFFSET(0x140C44B0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_PREINSTANTIATETEMPLATE_OFFSET UNITYSDK_OFFSET(0x140C4810)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_RECYCLEALLSCROLLITEMS_OFFSET UNITYSDK_OFFSET(0x140C4260)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_RECYCLESCROLLITEM_OFFSET UNITYSDK_OFFSET(0x140C42A0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_RELEASEMEASUREINSTANCE_OFFSET UNITYSDK_OFFSET(0x140C47C0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_RESTORETEMPLATEPARENT_OFFSET UNITYSDK_OFFSET(0x140C46D0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE__CTOR_OFFSET UNITYSDK_OFFSET(0x140C4930)

namespace NAPScrollView::DataStruct
{
	inline static constexpr unsigned int SimpleTemplateService_TypeDefinitionIndex = 56280;

	class SimpleTemplateService : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSameOwnerTemplate(::MoleMole::ScrollViewItemWidgetController* scrollViewItem, ::System::Int32 dataIndex)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ScrollViewItemWidgetController*, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_ISSAMEOWNERTEMPLATE_OFFSET))(this, scrollViewItem, dataIndex);
		}

		::System::Void RecycleAllScrollItems()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_RECYCLEALLSCROLLITEMS_OFFSET))(this);
		}

		::System::Void RecycleScrollItem(::MoleMole::ScrollViewItemWidgetController* scrollViewItem)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScrollViewItemWidgetController*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_RECYCLESCROLLITEM_OFFSET))(this, scrollViewItem);
		}

		::MoleMole::ScrollViewItemWidgetController* AllocateScrollItem(::System::Int32 dataIndex)
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_ALLOCATESCROLLITEM_OFFSET))(this, dataIndex);
		}

		::System::Void FlushAllTempRecycleItemToRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_FLUSHALLTEMPRECYCLEITEMTORECYCLE_OFFSET))(this);
		}

		::System::Void FlushAllTemplateTempRecycleItemToRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_FLUSHALLTEMPLATETEMPRECYCLEITEMTORECYCLE_OFFSET))(this);
		}

		::MoleMole::ScrollViewItemWidgetController* CreateScrollViewItemFromTemplate(::System::Int32 dataIndex)
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_CREATESCROLLVIEWITEMFROMTEMPLATE_OFFSET))(this, dataIndex);
		}

		::System::Void BindScrollViewItemOwner(::MoleMole::ScrollViewItemWidgetController* scrollViewItem)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScrollViewItemWidgetController*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_BINDSCROLLVIEWITEMOWNER_OFFSET))(this, scrollViewItem);
		}

		::System::Void DestroyUnownedScrollItemGameObject(::UnityEngine::GameObject* gameObject)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_DESTROYUNOWNEDSCROLLITEMGAMEOBJECT_OFFSET))(this, gameObject);
		}

		::System::Void MarkIgnoreLayoutForTempRecycle(::MoleMole::ScrollViewItemWidgetController* scrollViewItem)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScrollViewItemWidgetController*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_MARKIGNORELAYOUTFORTEMPRECYCLE_OFFSET))(this, scrollViewItem);
		}

		::System::Void EnsureScrollViewLoadAssetMarker(::MoleMole::ScrollViewItemWidgetController* scrollViewItem)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScrollViewItemWidgetController*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_ENSURESCROLLVIEWLOADASSETMARKER_OFFSET))(this, scrollViewItem);
		}

		::MoleMole::ScrollViewDummyItem* CreateDummyItem()
		{
			return ((::MoleMole::ScrollViewDummyItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_CREATEDUMMYITEM_OFFSET))(this);
		}

		::System::Void DestroyDummyItem(::MoleMole::ScrollViewDummyItem* dummyItem)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScrollViewDummyItem*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_DESTROYDUMMYITEM_OFFSET))(this, dummyItem);
		}

		::System::Void AttachDummyItemToContent(::MoleMole::ScrollViewDummyItem* dummyItem, ::System::Nullable_1<::System::Int32> siblingIndex)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScrollViewDummyItem*, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_ATTACHDUMMYITEMTOCONTENT_OFFSET))(this, dummyItem, siblingIndex);
		}

		::System::Void DetachDummyItemToRecycleParent(::MoleMole::ScrollViewDummyItem* dummyItem)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScrollViewDummyItem*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_DETACHDUMMYITEMTORECYCLEPARENT_OFFSET))(this, dummyItem);
		}

		::UnityEngine::Transform* AttachTemplateToContent(::UnityEngine::GameObject* template_)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_ATTACHTEMPLATETOCONTENT_OFFSET))(this, template_);
		}

		::System::Void RestoreTemplateParent(::UnityEngine::GameObject* template_, ::UnityEngine::Transform* parent)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_RESTORETEMPLATEPARENT_OFFSET))(this, template_, parent);
		}

		::UnityEngine::GameObject* InstantiateTemplateCell(::MoleMole::UIControlReference* templateCell)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_INSTANTIATETEMPLATECELL_OFFSET))(this, templateCell);
		}

		::MoleMole::ScrollViewItemWidgetController* AcquireMeasureInstance(::System::Int32 templateIndex)
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_ACQUIREMEASUREINSTANCE_OFFSET))(this, templateIndex);
		}

		::System::Void ReleaseMeasureInstance(::MoleMole::ScrollViewItemWidgetController* item, ::System::Int32 templateIndex)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScrollViewItemWidgetController*, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_RELEASEMEASUREINSTANCE_OFFSET))(this, item, templateIndex);
		}

		::System::Void PreInstantiateTemplate(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_PREINSTANTIATETEMPLATE_OFFSET))(this, count);
		}

		::System::Void DestroyTemporaryTemplate(::UnityEngine::GameObject* template_)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_DESTROYTEMPORARYTEMPLATE_OFFSET))(this, template_);
		}

		::System::Void ForceRebuildContentLayoutImmediate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_FORCEREBUILDCONTENTLAYOUTIMMEDIATE_OFFSET))(this);
		}

		::System::IDisposable* BeginTempRecycleScope()
		{
			return ((::System::IDisposable*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLETEMPLATESERVICE_BEGINTEMPRECYCLESCOPE_OFFSET))(this);
		}
	};
}
