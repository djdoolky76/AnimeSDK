#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAPScrollView/DataStruct/MoveReason.h"
#include "unitysdk/NAPScrollView/DataStruct/ScrollFloat.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NAPScrollView/DataStruct/MoveContext.h"

namespace MoleMole { class AnimationCurveEx; }
namespace NAPScrollView::DataStruct { class IScrollViewPluginServiceProvider; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_ADD_ONMOVE_OFFSET UNITYSDK_OFFSET(0x137B6770)
#define NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_ADD__ONMOVE_OFFSET UNITYSDK_OFFSET(0x137B5FB0)
#define NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_GET_CURRENTVALUE_OFFSET UNITYSDK_OFFSET(0x137B6430)
#define NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_GET_ENABLEROLLING_OFFSET UNITYSDK_OFFSET(0x137B62A0)
#define NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_GET_ISDRAGGING_OFFSET UNITYSDK_OFFSET(0x137B6DE0)
#define NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_GET_ONSTOP_OFFSET UNITYSDK_OFFSET(0x137B68D0)
#define NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_GET_ROLLINGCURVE_OFFSET UNITYSDK_OFFSET(0x137B6F80)
#define NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_GET_ROLLINGSPEEDTODISTANCE_OFFSET UNITYSDK_OFFSET(0x137B6C50)
#define NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_GET_ROLLINGTIME_OFFSET UNITYSDK_OFFSET(0x137B6AC0)
#define NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_ISCONTENTOUTOFRANGE_OFFSET UNITYSDK_OFFSET(0x137B7110)
#define NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_MOVE_OFFSET UNITYSDK_OFFSET(0x137B72D0)
#define NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_ONMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x137B74F0)
#define NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_REMOVE_ONMOVE_OFFSET UNITYSDK_OFFSET(0x137B6820)
#define NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_REMOVE__ONMOVE_OFFSET UNITYSDK_OFFSET(0x137B6030)
#define NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER__CTOR_OFFSET UNITYSDK_OFFSET(0x137B60B0)

namespace NAPScrollView::Plugin
{
	inline static constexpr unsigned int TableScrollPluginRollingV2_ServiceRollingOwner_TypeDefinitionIndex = 51522;

	class TableScrollPluginRollingV2_ServiceRollingOwner : public ::System::Object
	{
	public:
		::NAPScrollView::DataStruct::IScrollViewPluginServiceProvider* _pluginServices; // 0x10
		::System::Action_2<::NAPScrollView::DataStruct::MoveReason, ::NAPScrollView::DataStruct::ScrollFloat>* _onMove; // 0x18

		::System::Void _ctor(::NAPScrollView::DataStruct::IScrollViewPluginServiceProvider* pluginServices)
		{
			return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::IScrollViewPluginServiceProvider*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER__CTOR_OFFSET))(this, pluginServices);
		}

		::System::Void add__onMove(::System::Action_2<::NAPScrollView::DataStruct::MoveReason, ::NAPScrollView::DataStruct::ScrollFloat>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::NAPScrollView::DataStruct::MoveReason, ::NAPScrollView::DataStruct::ScrollFloat>*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_ADD__ONMOVE_OFFSET))(this, value);
		}

		::System::Void remove__onMove(::System::Action_2<::NAPScrollView::DataStruct::MoveReason, ::NAPScrollView::DataStruct::ScrollFloat>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::NAPScrollView::DataStruct::MoveReason, ::NAPScrollView::DataStruct::ScrollFloat>*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_REMOVE__ONMOVE_OFFSET))(this, value);
		}

		::System::Boolean get_EnableRolling()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_GET_ENABLEROLLING_OFFSET))(this);
		}

		::NAPScrollView::DataStruct::ScrollFloat get_CurrentValue()
		{
			return ((::NAPScrollView::DataStruct::ScrollFloat(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_GET_CURRENTVALUE_OFFSET))(this);
		}

		::System::Void add_OnMove(::System::Action_2<::NAPScrollView::DataStruct::MoveReason, ::NAPScrollView::DataStruct::ScrollFloat>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::NAPScrollView::DataStruct::MoveReason, ::NAPScrollView::DataStruct::ScrollFloat>*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_ADD_ONMOVE_OFFSET))(this, value);
		}

		::System::Void remove_OnMove(::System::Action_2<::NAPScrollView::DataStruct::MoveReason, ::NAPScrollView::DataStruct::ScrollFloat>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::NAPScrollView::DataStruct::MoveReason, ::NAPScrollView::DataStruct::ScrollFloat>*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_REMOVE_ONMOVE_OFFSET))(this, value);
		}

		::System::Action* get_OnStop()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_GET_ONSTOP_OFFSET))(this);
		}

		::System::Single get_RollingTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_GET_ROLLINGTIME_OFFSET))(this);
		}

		::System::Single get_RollingSpeedToDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_GET_ROLLINGSPEEDTODISTANCE_OFFSET))(this);
		}

		::System::Boolean get_isDragging()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_GET_ISDRAGGING_OFFSET))(this);
		}

		::MoleMole::AnimationCurveEx* get_RollingCurve()
		{
			return ((::MoleMole::AnimationCurveEx*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_GET_ROLLINGCURVE_OFFSET))(this);
		}

		::System::Boolean IsContentOutofRange()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_ISCONTENTOUTOFRANGE_OFFSET))(this);
		}

		::System::Void Move(::NAPScrollView::DataStruct::ScrollFloat delta)
		{
			return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollFloat))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_MOVE_OFFSET))(this, delta);
		}

		::System::Void OnMoveCallback(::NAPScrollView::DataStruct::MoveContext moveContext, ::System::Single currentPosition)
		{
			return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::MoveContext, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_PLUGIN_TABLESCROLLPLUGINROLLINGV2_SERVICEROLLINGOWNER_ONMOVECALLBACK_OFFSET))(this, moveContext, currentPosition);
		}
	};
}
