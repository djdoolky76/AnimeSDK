#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Yoga/YogaAlign.h"
#include "unitysdk/UnityEngine/Yoga/YogaDisplay.h"
#include "unitysdk/UnityEngine/Yoga/YogaEdge.h"
#include "unitysdk/UnityEngine/Yoga/YogaFlexDirection.h"
#include "unitysdk/UnityEngine/Yoga/YogaJustify.h"
#include "unitysdk/UnityEngine/Yoga/YogaMeasureMode.h"
#include "unitysdk/UnityEngine/Yoga/YogaOverflow.h"
#include "unitysdk/UnityEngine/Yoga/YogaPositionType.h"
#include "unitysdk/UnityEngine/Yoga/YogaWrap.h"
#include "unitysdk/UnityEngine/Yoga/YogaSize.h"
#include "unitysdk/UnityEngine/Yoga/YogaValue.h"

namespace System { class WeakReference; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Yoga { class BaselineFunction; }
namespace UnityEngine::Yoga { class MeasureFunction; }
namespace UnityEngine::Yoga { class YogaConfig; }

#define UNITYENGINE_YOGA_YOGANODE_BASELINEINTERNAL_OFFSET UNITYSDK_OFFSET(0x152033B0)
#define UNITYENGINE_YOGA_YOGANODE_CALCULATELAYOUT_OFFSET UNITYSDK_OFFSET(0x15203520)
#define UNITYENGINE_YOGA_YOGANODE_CLEAR_OFFSET UNITYSDK_OFFSET(0x15203EF0)
#define UNITYENGINE_YOGA_YOGANODE_COPYSTYLE_OFFSET UNITYSDK_OFFSET(0x15203330)
#define UNITYENGINE_YOGA_YOGANODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x15203B50)
#define UNITYENGINE_YOGA_YOGANODE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x15203BF0)
#define UNITYENGINE_YOGA_YOGANODE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x15203BC0)
#define UNITYENGINE_YOGA_YOGANODE_GET_HASNEWLAYOUT_OFFSET UNITYSDK_OFFSET(0x152032F0)
#define UNITYENGINE_YOGA_YOGANODE_GET_ISBASELINEDEFINED_OFFSET UNITYSDK_OFFSET(0x15203510)
#define UNITYENGINE_YOGA_YOGANODE_GET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0x15203460)
#define UNITYENGINE_YOGA_YOGANODE_GET_ISMEASUREDEFINED_OFFSET UNITYSDK_OFFSET(0x15203AD0)
#define UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTBORDERBOTTOM_OFFSET UNITYSDK_OFFSET(0x15203B00)
#define UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTBORDERLEFT_OFFSET UNITYSDK_OFFSET(0x152037F0)
#define UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTBORDERRIGHT_OFFSET UNITYSDK_OFFSET(0x15203A90)
#define UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTBORDERTOP_OFFSET UNITYSDK_OFFSET(0x15203EB0)
#define UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTBOTTOM_OFFSET UNITYSDK_OFFSET(0x15203AB0)
#define UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTHEIGHT_OFFSET UNITYSDK_OFFSET(0x15203D30)
#define UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTMARGINBOTTOM_OFFSET UNITYSDK_OFFSET(0x15203AE0)
#define UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTMARGINLEFT_OFFSET UNITYSDK_OFFSET(0x15203ED0)
#define UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTMARGINRIGHT_OFFSET UNITYSDK_OFFSET(0x152037C0)
#define UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTMARGINTOP_OFFSET UNITYSDK_OFFSET(0x152035E0)
#define UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTPADDINGBOTTOM_OFFSET UNITYSDK_OFFSET(0x15203580)
#define UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTPADDINGLEFT_OFFSET UNITYSDK_OFFSET(0x152037E0)
#define UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTPADDINGRIGHT_OFFSET UNITYSDK_OFFSET(0x15203BD0)
#define UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTPADDINGTOP_OFFSET UNITYSDK_OFFSET(0x15203360)
#define UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTRIGHT_OFFSET UNITYSDK_OFFSET(0x15203E80)
#define UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTWIDTH_OFFSET UNITYSDK_OFFSET(0x15203AC0)
#define UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTX_OFFSET UNITYSDK_OFFSET(0x15203EE0)
#define UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTY_OFFSET UNITYSDK_OFFSET(0x15203380)
#define UNITYENGINE_YOGA_YOGANODE_INSERT_OFFSET UNITYSDK_OFFSET(0x152036D0)
#define UNITYENGINE_YOGA_YOGANODE_MARKDIRTY_OFFSET UNITYSDK_OFFSET(0x152035D0)
#define UNITYENGINE_YOGA_YOGANODE_MARKLAYOUTSEEN_OFFSET UNITYSDK_OFFSET(0x15203600)
#define UNITYENGINE_YOGA_YOGANODE_MEASUREINTERNAL_OFFSET UNITYSDK_OFFSET(0x15203890)
#define UNITYENGINE_YOGA_YOGANODE_REMOVEAT_OFFSET UNITYSDK_OFFSET(0x15203960)
#define UNITYENGINE_YOGA_YOGANODE_SETMEASUREFUNCTION_OFFSET UNITYSDK_OFFSET(0x152034B0)
#define UNITYENGINE_YOGA_YOGANODE_SETSTYLEMARGIN_OFFSET UNITYSDK_OFFSET(0x15203470)
#define UNITYENGINE_YOGA_YOGANODE_SETSTYLEPADDING_OFFSET UNITYSDK_OFFSET(0x15203300)
#define UNITYENGINE_YOGA_YOGANODE_SETSTYLEPOSITION_OFFSET UNITYSDK_OFFSET(0x152035A0)
#define UNITYENGINE_YOGA_YOGANODE_SET_ALIGNCONTENT_OFFSET UNITYSDK_OFFSET(0x15203570)
#define UNITYENGINE_YOGA_YOGANODE_SET_ALIGNITEMS_OFFSET UNITYSDK_OFFSET(0x15203EA0)
#define UNITYENGINE_YOGA_YOGANODE_SET_ALIGNSELF_OFFSET UNITYSDK_OFFSET(0x15203950)
#define UNITYENGINE_YOGA_YOGANODE_SET_BORDERBOTTOMWIDTH_OFFSET UNITYSDK_OFFSET(0x151C69B0)
#define UNITYENGINE_YOGA_YOGANODE_SET_BORDERLEFTWIDTH_OFFSET UNITYSDK_OFFSET(0x151C4950)
#define UNITYENGINE_YOGA_YOGANODE_SET_BORDERRIGHTWIDTH_OFFSET UNITYSDK_OFFSET(0x151C5B70)
#define UNITYENGINE_YOGA_YOGANODE_SET_BORDERTOPWIDTH_OFFSET UNITYSDK_OFFSET(0x151C24C0)
#define UNITYENGINE_YOGA_YOGANODE_SET_BOTTOM_OFFSET UNITYSDK_OFFSET(0x151C16C0)
#define UNITYENGINE_YOGA_YOGANODE_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0x15203800)
#define UNITYENGINE_YOGA_YOGANODE_SET_DISPLAY_OFFSET UNITYSDK_OFFSET(0x151C70A0)
#define UNITYENGINE_YOGA_YOGANODE_SET_FLEXBASIS_OFFSET UNITYSDK_OFFSET(0x151C6B20)
#define UNITYENGINE_YOGA_YOGANODE_SET_FLEXDIRECTION_OFFSET UNITYSDK_OFFSET(0x151C6C30)
#define UNITYENGINE_YOGA_YOGANODE_SET_FLEXGROW_OFFSET UNITYSDK_OFFSET(0x151C2660)
#define UNITYENGINE_YOGA_YOGANODE_SET_FLEXSHRINK_OFFSET UNITYSDK_OFFSET(0x151C74F0)
#define UNITYENGINE_YOGA_YOGANODE_SET_FLEX_OFFSET UNITYSDK_OFFSET(0x152033A0)
#define UNITYENGINE_YOGA_YOGANODE_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x151C6E80)
#define UNITYENGINE_YOGA_YOGANODE_SET_JUSTIFYCONTENT_OFFSET UNITYSDK_OFFSET(0x15203E90)
#define UNITYENGINE_YOGA_YOGANODE_SET_LEFT_OFFSET UNITYSDK_OFFSET(0x151C1410)
#define UNITYENGINE_YOGA_YOGANODE_SET_MARGINBOTTOM_OFFSET UNITYSDK_OFFSET(0x151C4A60)
#define UNITYENGINE_YOGA_YOGANODE_SET_MARGINLEFT_OFFSET UNITYSDK_OFFSET(0x151C4720)
#define UNITYENGINE_YOGA_YOGANODE_SET_MARGINRIGHT_OFFSET UNITYSDK_OFFSET(0x151C6160)
#define UNITYENGINE_YOGA_YOGANODE_SET_MARGINTOP_OFFSET UNITYSDK_OFFSET(0x151C75F0)
#define UNITYENGINE_YOGA_YOGANODE_SET_MAXHEIGHT_OFFSET UNITYSDK_OFFSET(0x151C3090)
#define UNITYENGINE_YOGA_YOGANODE_SET_MAXWIDTH_OFFSET UNITYSDK_OFFSET(0x151C2C50)
#define UNITYENGINE_YOGA_YOGANODE_SET_MINHEIGHT_OFFSET UNITYSDK_OFFSET(0x15203B20)
#define UNITYENGINE_YOGA_YOGANODE_SET_MINWIDTH_OFFSET UNITYSDK_OFFSET(0x151C2B40)
#define UNITYENGINE_YOGA_YOGANODE_SET_OVERFLOW_OFFSET UNITYSDK_OFFSET(0x151C1540)
#define UNITYENGINE_YOGA_YOGANODE_SET_PADDINGBOTTOM_OFFSET UNITYSDK_OFFSET(0x151C6320)
#define UNITYENGINE_YOGA_YOGANODE_SET_PADDINGLEFT_OFFSET UNITYSDK_OFFSET(0x151C1F10)
#define UNITYENGINE_YOGA_YOGANODE_SET_PADDINGRIGHT_OFFSET UNITYSDK_OFFSET(0x151C7780)
#define UNITYENGINE_YOGA_YOGANODE_SET_PADDINGTOP_OFFSET UNITYSDK_OFFSET(0x151C66B0)
#define UNITYENGINE_YOGA_YOGANODE_SET_POSITIONTYPE_OFFSET UNITYSDK_OFFSET(0x151C51F0)
#define UNITYENGINE_YOGA_YOGANODE_SET_RIGHT_OFFSET UNITYSDK_OFFSET(0x151C59C0)
#define UNITYENGINE_YOGA_YOGANODE_SET_TOP_OFFSET UNITYSDK_OFFSET(0x151C1E00)
#define UNITYENGINE_YOGA_YOGANODE_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x151C72B0)
#define UNITYENGINE_YOGA_YOGANODE_SET_WRAP_OFFSET UNITYSDK_OFFSET(0x15203390)
#define UNITYENGINE_YOGA_YOGANODE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x15203D40)
#define UNITYENGINE_YOGA_YOGANODE__CTOR_OFFSET UNITYSDK_OFFSET(0x15203610)

namespace UnityEngine::Yoga
{
	inline static constexpr unsigned int YogaNode_TypeDefinitionIndex = 48774;

	class YogaNode : public ::System::Object
	{
	public:
		::System::IntPtr _ygNode; // 0x10
		::UnityEngine::Yoga::YogaConfig* _config; // 0x18
		::System::WeakReference* _parent; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Yoga::YogaNode*>* _children; // 0x28
		::UnityEngine::Yoga::MeasureFunction* _measureFunction; // 0x30
		::UnityEngine::Yoga::BaselineFunction* _baselineFunction; // 0x38
		::System::Object* _data; // 0x40

		::System::Void _ctor(::UnityEngine::Yoga::YogaConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaConfig*))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE__CTOR_OFFSET))(this, F060E33C3417F783);
		}

		::System::Boolean get_HasNewLayout()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_GET_HASNEWLAYOUT_OFFSET))(this);
		}

		::System::Void set_PaddingBottom(::UnityEngine::Yoga::YogaValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaValue))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_PADDINGBOTTOM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FlexShrink(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_FLEXSHRINK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Display(::UnityEngine::Yoga::YogaDisplay E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaDisplay))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_DISPLAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CopyStyle(::UnityEngine::Yoga::YogaNode* F519AC692843C869)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaNode*))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_COPYSTYLE_OFFSET))(this, F519AC692843C869);
		}

		::System::Single get_LayoutPaddingTop()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTPADDINGTOP_OFFSET))(this);
		}

		::System::Void set_FlexGrow(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_FLEXGROW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_LayoutY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTY_OFFSET))(this);
		}

		::System::Void set_Wrap(::UnityEngine::Yoga::YogaWrap E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaWrap))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_WRAP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Flex(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_FLEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Single BaselineInternal(::UnityEngine::Yoga::YogaNode* B689296A1EA608B3, ::System::Single A3E33A54D93E6797, ::System::Single FD358CE667466C93)
		{
			return ((::System::Single(*)(::UnityEngine::Yoga::YogaNode*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_BASELINEINTERNAL_OFFSET))(B689296A1EA608B3, A3E33A54D93E6797, FD358CE667466C93);
		}

		::System::Boolean get_IsDirty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_GET_ISDIRTY_OFFSET))(this);
		}

		::System::Void set_MarginLeft(::UnityEngine::Yoga::YogaValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaValue))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_MARGINLEFT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BorderLeftWidth(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_BORDERLEFTWIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetMeasureFunction(::UnityEngine::Yoga::MeasureFunction* FA4F9B5DEA757A9A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::MeasureFunction*))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SETMEASUREFUNCTION_OFFSET))(this, FA4F9B5DEA757A9A);
		}

		::System::Void CalculateLayout(::System::Single A3E33A54D93E6797, ::System::Single FD358CE667466C93)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_CALCULATELAYOUT_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93);
		}

		::System::Void set_AlignContent(::UnityEngine::Yoga::YogaAlign E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaAlign))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_ALIGNCONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_LayoutPaddingBottom()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTPADDINGBOTTOM_OFFSET))(this);
		}

		::System::Void set_Right(::UnityEngine::Yoga::YogaValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaValue))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_RIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PaddingLeft(::UnityEngine::Yoga::YogaValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaValue))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_PADDINGLEFT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetStylePosition(::UnityEngine::Yoga::YogaEdge EE0EE523E2793803, ::UnityEngine::Yoga::YogaValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaEdge, ::UnityEngine::Yoga::YogaValue))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SETSTYLEPOSITION_OFFSET))(this, EE0EE523E2793803, E195662459BB85EA);
		}

		::System::Void MarkDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_MARKDIRTY_OFFSET))(this);
		}

		::System::Single get_LayoutMarginTop()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTMARGINTOP_OFFSET))(this);
		}

		::System::Void MarkLayoutSeen()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_MARKLAYOUTSEEN_OFFSET))(this);
		}

		::System::Void set_BorderRightWidth(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_BORDERRIGHTWIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PaddingTop(::UnityEngine::Yoga::YogaValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaValue))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_PADDINGTOP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Insert(::System::Int32 A49D34EC4D431153, ::UnityEngine::Yoga::YogaNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Yoga::YogaNode*))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_INSERT_OFFSET))(this, A49D34EC4D431153, B689296A1EA608B3);
		}

		::System::Single get_LayoutMarginRight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTMARGINRIGHT_OFFSET))(this);
		}

		::System::Void set_MaxHeight(::UnityEngine::Yoga::YogaValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaValue))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_MAXHEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_LayoutPaddingLeft()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTPADDINGLEFT_OFFSET))(this);
		}

		::System::Single get_LayoutBorderLeft()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTBORDERLEFT_OFFSET))(this);
		}

		::System::Void set_Config(::UnityEngine::Yoga::YogaConfig* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaConfig*))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_CONFIG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FlexDirection(::UnityEngine::Yoga::YogaFlexDirection E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaFlexDirection))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_FLEXDIRECTION_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::Yoga::YogaSize MeasureInternal(::UnityEngine::Yoga::YogaNode* B689296A1EA608B3, ::System::Single A3E33A54D93E6797, ::UnityEngine::Yoga::YogaMeasureMode F3F392E1474E04C4, ::System::Single FD358CE667466C93, ::UnityEngine::Yoga::YogaMeasureMode F3061D40831FF240)
		{
			return ((::UnityEngine::Yoga::YogaSize(*)(::UnityEngine::Yoga::YogaNode*, ::System::Single, ::UnityEngine::Yoga::YogaMeasureMode, ::System::Single, ::UnityEngine::Yoga::YogaMeasureMode))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_MEASUREINTERNAL_OFFSET))(B689296A1EA608B3, A3E33A54D93E6797, F3F392E1474E04C4, FD358CE667466C93, F3061D40831FF240);
		}

		::System::Void set_PositionType(::UnityEngine::Yoga::YogaPositionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaPositionType))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_POSITIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Width(::UnityEngine::Yoga::YogaValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaValue))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_WIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PaddingRight(::UnityEngine::Yoga::YogaValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaValue))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_PADDINGRIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Left(::UnityEngine::Yoga::YogaValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaValue))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_LEFT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AlignSelf(::UnityEngine::Yoga::YogaAlign E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaAlign))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_ALIGNSELF_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RemoveAt(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_REMOVEAT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Single get_LayoutBorderRight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTBORDERRIGHT_OFFSET))(this);
		}

		::System::Single get_LayoutBottom()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTBOTTOM_OFFSET))(this);
		}

		::System::Single get_LayoutWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTWIDTH_OFFSET))(this);
		}

		::System::Boolean get_IsMeasureDefined()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_GET_ISMEASUREDEFINED_OFFSET))(this);
		}

		::System::Single get_LayoutMarginBottom()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTMARGINBOTTOM_OFFSET))(this);
		}

		::System::Single get_LayoutBorderBottom()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTBORDERBOTTOM_OFFSET))(this);
		}

		::System::Void set_Top(::UnityEngine::Yoga::YogaValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaValue))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_TOP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BorderBottomWidth(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_BORDERBOTTOMWIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MinHeight(::UnityEngine::Yoga::YogaValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaValue))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_MINHEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MarginBottom(::UnityEngine::Yoga::YogaValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaValue))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_MARGINBOTTOM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_FINALIZE_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_GET_COUNT_OFFSET))(this);
		}

		::System::Void set_MinWidth(::UnityEngine::Yoga::YogaValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaValue))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_MINWIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_LayoutPaddingRight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTPADDINGRIGHT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::UnityEngine::Yoga::YogaNode*>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::UnityEngine::Yoga::YogaNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Void SetStylePadding(::UnityEngine::Yoga::YogaEdge EE0EE523E2793803, ::UnityEngine::Yoga::YogaValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaEdge, ::UnityEngine::Yoga::YogaValue))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SETSTYLEPADDING_OFFSET))(this, EE0EE523E2793803, E195662459BB85EA);
		}

		::System::Single get_LayoutHeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTHEIGHT_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Single get_LayoutRight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTRIGHT_OFFSET))(this);
		}

		::System::Boolean get_IsBaselineDefined()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_GET_ISBASELINEDEFINED_OFFSET))(this);
		}

		::System::Void set_MarginTop(::UnityEngine::Yoga::YogaValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaValue))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_MARGINTOP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_JustifyContent(::UnityEngine::Yoga::YogaJustify E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaJustify))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_JUSTIFYCONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FlexBasis(::UnityEngine::Yoga::YogaValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaValue))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_FLEXBASIS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetStyleMargin(::UnityEngine::Yoga::YogaEdge EE0EE523E2793803, ::UnityEngine::Yoga::YogaValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaEdge, ::UnityEngine::Yoga::YogaValue))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SETSTYLEMARGIN_OFFSET))(this, EE0EE523E2793803, E195662459BB85EA);
		}

		::System::Void set_AlignItems(::UnityEngine::Yoga::YogaAlign E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaAlign))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_ALIGNITEMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_LayoutBorderTop()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTBORDERTOP_OFFSET))(this);
		}

		::System::Void set_MarginRight(::UnityEngine::Yoga::YogaValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaValue))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_MARGINRIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_LayoutMarginLeft()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTMARGINLEFT_OFFSET))(this);
		}

		::System::Void set_Overflow(::UnityEngine::Yoga::YogaOverflow E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaOverflow))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_OVERFLOW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BorderTopWidth(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_BORDERTOPWIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Bottom(::UnityEngine::Yoga::YogaValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaValue))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_BOTTOM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Height(::UnityEngine::Yoga::YogaValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaValue))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_HEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_LayoutX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTX_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_CLEAR_OFFSET))(this);
		}

		::System::Void set_MaxWidth(::UnityEngine::Yoga::YogaValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaValue))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGANODE_SET_MAXWIDTH_OFFSET))(this, E195662459BB85EA);
		}
	};
}
