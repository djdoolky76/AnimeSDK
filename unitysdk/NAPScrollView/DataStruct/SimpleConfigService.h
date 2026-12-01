#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAPScrollView/DataStruct/ScrollViewConfigServiceBase.h"

class MonoUITableScrollV2;
namespace NAPScrollView::DataStruct { class SimpleScrollViewAdapterServices; }

#define NAPSCROLLVIEW_DATASTRUCT_SIMPLECONFIGSERVICE_GET_DYNAMICALLOCATEITEMDELAYRECYCLEOPTIMAZATION_OFFSET UNITYSDK_OFFSET(0x1327F6B0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLECONFIGSERVICE_GET_DYNAMICALLOCATEITEM_OFFSET UNITYSDK_OFFSET(0x1327F690)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLECONFIGSERVICE_GET_LOOPSCROLL_OFFSET UNITYSDK_OFFSET(0x1327F680)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLECONFIGSERVICE_GET_OWNER_OFFSET UNITYSDK_OFFSET(0x1327F650)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLECONFIGSERVICE_GET_SHOULDDYNAMICALLOCATEITEM_OFFSET UNITYSDK_OFFSET(0x1327F6A0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLECONFIGSERVICE_GET_SIMPLEMODE_OFFSET UNITYSDK_OFFSET(0x1327F670)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLECONFIGSERVICE__CTOR_OFFSET UNITYSDK_OFFSET(0x1327F640)

namespace NAPScrollView::DataStruct
{
	inline static constexpr unsigned int SimpleConfigService_TypeDefinitionIndex = 87928;

	class SimpleConfigService : public ::NAPScrollView::DataStruct::ScrollViewConfigServiceBase
	{
	public:
		::NAPScrollView::DataStruct::SimpleScrollViewAdapterServices* _services; // 0x10

		::System::Void _ctor(::NAPScrollView::DataStruct::SimpleScrollViewAdapterServices* services)
		{
			return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::SimpleScrollViewAdapterServices*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLECONFIGSERVICE__CTOR_OFFSET))(this, services);
		}

		::MonoUITableScrollV2* get_Owner()
		{
			return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLECONFIGSERVICE_GET_OWNER_OFFSET))(this);
		}

		::System::Boolean get_SimpleMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLECONFIGSERVICE_GET_SIMPLEMODE_OFFSET))(this);
		}

		::System::Boolean get_LoopScroll()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLECONFIGSERVICE_GET_LOOPSCROLL_OFFSET))(this);
		}

		::System::Boolean get_DynamicAllocateItem()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLECONFIGSERVICE_GET_DYNAMICALLOCATEITEM_OFFSET))(this);
		}

		::System::Boolean get_ShouldDynamicAllocateItem()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLECONFIGSERVICE_GET_SHOULDDYNAMICALLOCATEITEM_OFFSET))(this);
		}

		::System::Boolean get_DynamicAllocateItemDelayRecycleOptimazation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLECONFIGSERVICE_GET_DYNAMICALLOCATEITEMDELAYRECYCLEOPTIMAZATION_OFFSET))(this);
		}
	};
}
