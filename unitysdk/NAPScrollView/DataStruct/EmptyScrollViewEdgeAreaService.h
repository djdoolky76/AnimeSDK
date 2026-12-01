#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace NAPScrollView::DataStruct { class IScrollViewEdgeObject; }
namespace System { class Action; }

#define NAPSCROLLVIEW_DATASTRUCT_EMPTYSCROLLVIEWEDGEAREASERVICE_CLEAR_OFFSET UNITYSDK_OFFSET(0x12B8A860)
#define NAPSCROLLVIEW_DATASTRUCT_EMPTYSCROLLVIEWEDGEAREASERVICE_GET_ENDEDGE_OFFSET UNITYSDK_OFFSET(0x12B8A7F0)
#define NAPSCROLLVIEW_DATASTRUCT_EMPTYSCROLLVIEWEDGEAREASERVICE_GET_ENDSIZEATAXIS_OFFSET UNITYSDK_OFFSET(0x12B8A810)
#define NAPSCROLLVIEW_DATASTRUCT_EMPTYSCROLLVIEWEDGEAREASERVICE_GET_HASEDGEOBJECT_OFFSET UNITYSDK_OFFSET(0x12B8A7D0)
#define NAPSCROLLVIEW_DATASTRUCT_EMPTYSCROLLVIEWEDGEAREASERVICE_GET_STARTEDGE_OFFSET UNITYSDK_OFFSET(0x12B8A7E0)
#define NAPSCROLLVIEW_DATASTRUCT_EMPTYSCROLLVIEWEDGEAREASERVICE_GET_STARTSIZEATAXIS_OFFSET UNITYSDK_OFFSET(0x12B8A800)
#define NAPSCROLLVIEW_DATASTRUCT_EMPTYSCROLLVIEWEDGEAREASERVICE_SETENDCALLBACKS_OFFSET UNITYSDK_OFFSET(0x12B8A8F0)
#define NAPSCROLLVIEW_DATASTRUCT_EMPTYSCROLLVIEWEDGEAREASERVICE_SETSTARTCALLBACKS_OFFSET UNITYSDK_OFFSET(0x12B8A8A0)
#define NAPSCROLLVIEW_DATASTRUCT_EMPTYSCROLLVIEWEDGEAREASERVICE_TICKVISIBILITY_OFFSET UNITYSDK_OFFSET(0x12B8A820)
#define NAPSCROLLVIEW_DATASTRUCT_EMPTYSCROLLVIEWEDGEAREASERVICE__CCTOR_OFFSET UNITYSDK_OFFSET(0x12B8A950)
#define NAPSCROLLVIEW_DATASTRUCT_EMPTYSCROLLVIEWEDGEAREASERVICE__CTOR_OFFSET UNITYSDK_OFFSET(0x12B8A940)

namespace NAPScrollView::DataStruct
{
	inline static constexpr unsigned int EmptyScrollViewEdgeAreaService_TypeDefinitionIndex = 68135;

	class EmptyScrollViewEdgeAreaService : public ::System::Object
	{
	public:
		static ::NAPScrollView::DataStruct::EmptyScrollViewEdgeAreaService** StaticGet_Instance()
		{
			return (::NAPScrollView::DataStruct::EmptyScrollViewEdgeAreaService**)Il2CppClass::FromTypeDefinitionIndex(EmptyScrollViewEdgeAreaService_TypeDefinitionIndex)->GetStaticField(0x47790);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_EMPTYSCROLLVIEWEDGEAREASERVICE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_EMPTYSCROLLVIEWEDGEAREASERVICE__CCTOR_OFFSET))();
		}

		::System::Boolean get_HasEdgeObject()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_EMPTYSCROLLVIEWEDGEAREASERVICE_GET_HASEDGEOBJECT_OFFSET))(this);
		}

		::NAPScrollView::DataStruct::IScrollViewEdgeObject* get_StartEdge()
		{
			return ((::NAPScrollView::DataStruct::IScrollViewEdgeObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_EMPTYSCROLLVIEWEDGEAREASERVICE_GET_STARTEDGE_OFFSET))(this);
		}

		::NAPScrollView::DataStruct::IScrollViewEdgeObject* get_EndEdge()
		{
			return ((::NAPScrollView::DataStruct::IScrollViewEdgeObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_EMPTYSCROLLVIEWEDGEAREASERVICE_GET_ENDEDGE_OFFSET))(this);
		}

		::System::Single get_StartSizeAtAxis()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_EMPTYSCROLLVIEWEDGEAREASERVICE_GET_STARTSIZEATAXIS_OFFSET))(this);
		}

		::System::Single get_EndSizeAtAxis()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_EMPTYSCROLLVIEWEDGEAREASERVICE_GET_ENDSIZEATAXIS_OFFSET))(this);
		}

		::System::Void TickVisibility()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_EMPTYSCROLLVIEWEDGEAREASERVICE_TICKVISIBILITY_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_EMPTYSCROLLVIEWEDGEAREASERVICE_CLEAR_OFFSET))(this);
		}

		::System::Void SetStartCallbacks(::System::Action* onAppear, ::System::Action* onDisappear)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_EMPTYSCROLLVIEWEDGEAREASERVICE_SETSTARTCALLBACKS_OFFSET))(this, onAppear, onDisappear);
		}

		::System::Void SetEndCallbacks(::System::Action* onAppear, ::System::Action* onDisappear)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_EMPTYSCROLLVIEWEDGEAREASERVICE_SETENDCALLBACKS_OFFSET))(this, onAppear, onDisappear);
		}
	};
}
