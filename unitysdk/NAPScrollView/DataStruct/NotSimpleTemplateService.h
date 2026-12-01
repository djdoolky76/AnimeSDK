#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole { class ScrollViewDummyItem; }
namespace MoleMole { class ScrollViewItemWidgetController; }
namespace MoleMole { class UIControlReference; }
namespace NAPScrollView::DataStruct { class NotSimpleScrollViewAdapterServices; }
namespace NAPScrollView::DataStruct { class NotSimpleUnityMutationService; }
namespace System { class IDisposable; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_ACQUIREMEASUREINSTANCE_OFFSET UNITYSDK_OFFSET(0x13E85090)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_ALLOCATESCROLLITEM_OFFSET UNITYSDK_OFFSET(0x13E84760)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_ATTACHDUMMYITEMTOCONTENT_OFFSET UNITYSDK_OFFSET(0x13E84E40)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_ATTACHTEMPLATETOCONTENT_OFFSET UNITYSDK_OFFSET(0x13E84F30)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_BEGINTEMPRECYCLESCOPE_OFFSET UNITYSDK_OFFSET(0x13E85300)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_BINDSCROLLVIEWITEMOWNER_OFFSET UNITYSDK_OFFSET(0x13E84B80)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_CREATEDUMMYITEM_OFFSET UNITYSDK_OFFSET(0x13E84D70)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_CREATESCROLLVIEWITEMFROMTEMPLATE_OFFSET UNITYSDK_OFFSET(0x13E84B10)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_DESTROYDUMMYITEM_OFFSET UNITYSDK_OFFSET(0x13E84DD0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_DESTROYTEMPORARYTEMPLATE_OFFSET UNITYSDK_OFFSET(0x13E85230)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_DESTROYUNOWNEDSCROLLITEMGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x13E846F0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_DETACHDUMMYITEMTORECYCLEPARENT_OFFSET UNITYSDK_OFFSET(0x13E84EC0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_ENDTEMPRECYCLESCOPE_OFFSET UNITYSDK_OFFSET(0x13E85D90)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_ENSURESCROLLVIEWLOADASSETMARKER_OFFSET UNITYSDK_OFFSET(0x13E84C30)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_FLUSHALLTEMPLATETEMPRECYCLEITEMTORECYCLE_OFFSET UNITYSDK_OFFSET(0x13E84CA0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_FLUSHALLTEMPRECYCLEITEMTORECYCLE_OFFSET UNITYSDK_OFFSET(0x13E84360)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_FORCEREBUILDCONTENTLAYOUTIMMEDIATE_OFFSET UNITYSDK_OFFSET(0x13E852A0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_GET_UNITYMUTATION_OFFSET UNITYSDK_OFFSET(0x13E83870)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_INSTANTIATETEMPLATECELL_OFFSET UNITYSDK_OFFSET(0x13E85020)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_ISSAMEOWNERTEMPLATE_OFFSET UNITYSDK_OFFSET(0x13E83890)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_MARKIGNORELAYOUTFORTEMPRECYCLE_OFFSET UNITYSDK_OFFSET(0x13E84D00)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_PREINSTANTIATETEMPLATE_OFFSET UNITYSDK_OFFSET(0x13E851C0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_RECYCLEALLSCROLLITEMS_OFFSET UNITYSDK_OFFSET(0x13E83FA0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_RECYCLESCROLLITEM_OFFSET UNITYSDK_OFFSET(0x13E83D80)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_REFRESHMULTITEMPLATEITEM_OFFSET UNITYSDK_OFFSET(0x13E85380)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_REFRESHVISIBLEITEM_OFFSET UNITYSDK_OFFSET(0x13E85B20)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_RELEASEMEASUREINSTANCE_OFFSET UNITYSDK_OFFSET(0x13E85100)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_RESTORETEMPLATEPARENT_OFFSET UNITYSDK_OFFSET(0x13E84FA0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_SHOULDUSETEMPRECYCLE_OFFSET UNITYSDK_OFFSET(0x13E843E0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_STOREALLSCROLLITEMSFORCREATEONLY_OFFSET UNITYSDK_OFFSET(0x13E83910)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE__CTOR_OFFSET UNITYSDK_OFFSET(0x13E83860)

namespace NAPScrollView::DataStruct
{
	inline static constexpr unsigned int NotSimpleTemplateService_TypeDefinitionIndex = 71106;

	class NotSimpleTemplateService : public ::System::Object
	{
	public:
		::NAPScrollView::DataStruct::NotSimpleScrollViewAdapterServices* _services; // 0x10
		::System::Int32 _tempRecycle; // 0x18

		::System::Void _ctor(::NAPScrollView::DataStruct::NotSimpleScrollViewAdapterServices* services)
		{
			return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::NotSimpleScrollViewAdapterServices*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE__CTOR_OFFSET))(this, services);
		}

		::NAPScrollView::DataStruct::NotSimpleUnityMutationService* get_UnityMutation()
		{
			return ((::NAPScrollView::DataStruct::NotSimpleUnityMutationService*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_GET_UNITYMUTATION_OFFSET))(this);
		}

		::System::Boolean IsSameOwnerTemplate(::MoleMole::ScrollViewItemWidgetController* scrollViewItem, ::System::Int32 dataIndex)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ScrollViewItemWidgetController*, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_ISSAMEOWNERTEMPLATE_OFFSET))(this, scrollViewItem, dataIndex);
		}

		::System::Void StoreAllScrollItemsForCreateOnly()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_STOREALLSCROLLITEMSFORCREATEONLY_OFFSET))(this);
		}

		::System::Void RecycleAllScrollItems()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_RECYCLEALLSCROLLITEMS_OFFSET))(this);
		}

		::System::Void RecycleScrollItem(::MoleMole::ScrollViewItemWidgetController* scrollViewItem)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScrollViewItemWidgetController*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_RECYCLESCROLLITEM_OFFSET))(this, scrollViewItem);
		}

		::MoleMole::ScrollViewItemWidgetController* AllocateScrollItem(::System::Int32 dataIndex)
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_ALLOCATESCROLLITEM_OFFSET))(this, dataIndex);
		}

		::System::Void FlushAllTempRecycleItemToRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_FLUSHALLTEMPRECYCLEITEMTORECYCLE_OFFSET))(this);
		}

		::System::Void FlushAllTemplateTempRecycleItemToRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_FLUSHALLTEMPLATETEMPRECYCLEITEMTORECYCLE_OFFSET))(this);
		}

		::MoleMole::ScrollViewItemWidgetController* CreateScrollViewItemFromTemplate(::System::Int32 dataIndex)
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_CREATESCROLLVIEWITEMFROMTEMPLATE_OFFSET))(this, dataIndex);
		}

		::System::Void BindScrollViewItemOwner(::MoleMole::ScrollViewItemWidgetController* scrollViewItem)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScrollViewItemWidgetController*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_BINDSCROLLVIEWITEMOWNER_OFFSET))(this, scrollViewItem);
		}

		::System::Void DestroyUnownedScrollItemGameObject(::UnityEngine::GameObject* gameObject)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_DESTROYUNOWNEDSCROLLITEMGAMEOBJECT_OFFSET))(this, gameObject);
		}

		::System::Void MarkIgnoreLayoutForTempRecycle(::MoleMole::ScrollViewItemWidgetController* scrollViewItem)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScrollViewItemWidgetController*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_MARKIGNORELAYOUTFORTEMPRECYCLE_OFFSET))(this, scrollViewItem);
		}

		::System::Void EnsureScrollViewLoadAssetMarker(::MoleMole::ScrollViewItemWidgetController* scrollViewItem)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScrollViewItemWidgetController*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_ENSURESCROLLVIEWLOADASSETMARKER_OFFSET))(this, scrollViewItem);
		}

		::MoleMole::ScrollViewDummyItem* CreateDummyItem()
		{
			return ((::MoleMole::ScrollViewDummyItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_CREATEDUMMYITEM_OFFSET))(this);
		}

		::System::Void DestroyDummyItem(::MoleMole::ScrollViewDummyItem* dummyItem)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScrollViewDummyItem*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_DESTROYDUMMYITEM_OFFSET))(this, dummyItem);
		}

		::System::Void AttachDummyItemToContent(::MoleMole::ScrollViewDummyItem* dummyItem, ::System::Nullable_1<::System::Int32> siblingIndex)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScrollViewDummyItem*, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_ATTACHDUMMYITEMTOCONTENT_OFFSET))(this, dummyItem, siblingIndex);
		}

		::System::Void DetachDummyItemToRecycleParent(::MoleMole::ScrollViewDummyItem* dummyItem)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScrollViewDummyItem*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_DETACHDUMMYITEMTORECYCLEPARENT_OFFSET))(this, dummyItem);
		}

		::UnityEngine::Transform* AttachTemplateToContent(::UnityEngine::GameObject* template_)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_ATTACHTEMPLATETOCONTENT_OFFSET))(this, template_);
		}

		::System::Void RestoreTemplateParent(::UnityEngine::GameObject* template_, ::UnityEngine::Transform* parent)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_RESTORETEMPLATEPARENT_OFFSET))(this, template_, parent);
		}

		::UnityEngine::GameObject* InstantiateTemplateCell(::MoleMole::UIControlReference* templateCell)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_INSTANTIATETEMPLATECELL_OFFSET))(this, templateCell);
		}

		::MoleMole::ScrollViewItemWidgetController* AcquireMeasureInstance(::System::Int32 templateIndex)
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_ACQUIREMEASUREINSTANCE_OFFSET))(this, templateIndex);
		}

		::System::Void ReleaseMeasureInstance(::MoleMole::ScrollViewItemWidgetController* item, ::System::Int32 templateIndex)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScrollViewItemWidgetController*, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_RELEASEMEASUREINSTANCE_OFFSET))(this, item, templateIndex);
		}

		::System::Void PreInstantiateTemplate(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_PREINSTANTIATETEMPLATE_OFFSET))(this, count);
		}

		::System::Void DestroyTemporaryTemplate(::UnityEngine::GameObject* template_)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_DESTROYTEMPORARYTEMPLATE_OFFSET))(this, template_);
		}

		::System::Void ForceRebuildContentLayoutImmediate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_FORCEREBUILDCONTENTLAYOUTIMMEDIATE_OFFSET))(this);
		}

		::System::IDisposable* BeginTempRecycleScope()
		{
			return ((::System::IDisposable*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_BEGINTEMPRECYCLESCOPE_OFFSET))(this);
		}

		::UnityEngine::Transform* RefreshMultiTemplateItem(::UnityEngine::Transform* child, ::System::Int32 dataIndex, ::System::Int32 childIndex)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_REFRESHMULTITEMPLATEITEM_OFFSET))(this, child, dataIndex, childIndex);
		}

		::System::Void RefreshVisibleItem(::UnityEngine::GameObject* go, ::System::Int32 dataIndex, ::System::Int32 childIndex, ::System::Boolean multi)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_REFRESHVISIBLEITEM_OFFSET))(this, go, dataIndex, childIndex, multi);
		}

		::System::Boolean ShouldUseTempRecycle(::MoleMole::ScrollViewItemWidgetController* scrollViewItem)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ScrollViewItemWidgetController*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_SHOULDUSETEMPRECYCLE_OFFSET))(this, scrollViewItem);
		}

		::System::Void EndTempRecycleScope()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLETEMPLATESERVICE_ENDTEMPRECYCLESCOPE_OFFSET))(this);
		}
	};
}
