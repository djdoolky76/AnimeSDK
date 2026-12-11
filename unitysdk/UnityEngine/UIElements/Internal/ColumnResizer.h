#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/PointerManipulator.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine::UIElements { class Column; }
namespace UnityEngine::UIElements { class ColumnLayout; }
namespace UnityEngine::UIElements { class KeyDownEvent; }
namespace UnityEngine::UIElements { class PointerDownEvent; }
namespace UnityEngine::UIElements { class PointerMoveEvent; }
namespace UnityEngine::UIElements { class PointerUpEvent; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements::Internal { class MultiColumnCollectionHeader; }

#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_BEGINDRAGRESIZE_OFFSET UNITYSDK_OFFSET(0x151FBDF0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_DRAGRESIZE_OFFSET UNITYSDK_OFFSET(0x151FB680)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_ENDDRAGRESIZE_OFFSET UNITYSDK_OFFSET(0x151FB920)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_GET_COLUMNLAYOUT_OFFSET UNITYSDK_OFFSET(0x151FBB00)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_GET_PREVIEW_OFFSET UNITYSDK_OFFSET(0x151FB9A0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_ONKEYDOWN_OFFSET UNITYSDK_OFFSET(0x151FC2E0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x151FBB10)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_ONPOINTERMOVE_OFFSET UNITYSDK_OFFSET(0x151FB550)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x151FB6C0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_REGISTERCALLBACKSONTARGET_OFFSET UNITYSDK_OFFSET(0x151FB220)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_SET_COLUMNLAYOUT_OFFSET UNITYSDK_OFFSET(0x151FC390)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_SET_PREVIEW_OFFSET UNITYSDK_OFFSET(0x151FC2D0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_UNREGISTERCALLBACKSFROMTARGET_OFFSET UNITYSDK_OFFSET(0x151FBF60)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_UPDATEPREVIEWPOSITION_OFFSET UNITYSDK_OFFSET(0x151FB9B0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x151FBE40)

namespace UnityEngine::UIElements::Internal
{
	inline static constexpr unsigned int ColumnResizer_TypeDefinitionIndex = 48747;

	class ColumnResizer : public ::UnityEngine::UIElements::PointerManipulator
	{
	public:
		::UnityEngine::Vector2 m_Start; // 0x38
		::System::Boolean m_Active; // 0x40
		::System::Boolean m_Resizing; // 0x41
		::System::Byte _padding0[0x6];
		::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader* m_Header; // 0x48
		::UnityEngine::UIElements::Column* m_Column; // 0x50
		::UnityEngine::UIElements::VisualElement* m_PreviewElement; // 0x58
		::UnityEngine::UIElements::ColumnLayout* _columnLayout_k__BackingField; // 0x60
		::System::Boolean _preview_k__BackingField; // 0x68

		::System::Void _ctor(::UnityEngine::UIElements::Column* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER__CTOR_OFFSET))(this, BADA50C22872E992);
		}

		::System::Void RegisterCallbacksOnTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_REGISTERCALLBACKSONTARGET_OFFSET))(this);
		}

		::System::Void OnPointerMove(::UnityEngine::UIElements::PointerMoveEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerMoveEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_ONPOINTERMOVE_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void OnPointerUp(::UnityEngine::UIElements::PointerUpEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerUpEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_ONPOINTERUP_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Boolean get_preview()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_GET_PREVIEW_OFFSET))(this);
		}

		::System::Void DragResize(::System::Single AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_DRAGRESIZE_OFFSET))(this, AF78CCBDE604A425);
		}

		::UnityEngine::UIElements::ColumnLayout* get_columnLayout()
		{
			return ((::UnityEngine::UIElements::ColumnLayout*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_GET_COLUMNLAYOUT_OFFSET))(this);
		}

		::System::Void UpdatePreviewPosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_UPDATEPREVIEWPOSITION_OFFSET))(this);
		}

		::System::Void EndDragResize(::System::Single AF78CCBDE604A425, ::System::Boolean E5374808580C449B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_ENDDRAGRESIZE_OFFSET))(this, AF78CCBDE604A425, E5374808580C449B);
		}

		::System::Void OnPointerDown(::UnityEngine::UIElements::PointerDownEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerDownEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_ONPOINTERDOWN_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void UnregisterCallbacksFromTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_UNREGISTERCALLBACKSFROMTARGET_OFFSET))(this);
		}

		::System::Void BeginDragResize(::System::Single AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_BEGINDRAGRESIZE_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Void set_preview(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_SET_PREVIEW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnKeyDown(::UnityEngine::UIElements::KeyDownEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::KeyDownEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_ONKEYDOWN_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void set_columnLayout(::UnityEngine::UIElements::ColumnLayout* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ColumnLayout*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNRESIZER_SET_COLUMNLAYOUT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
