#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class Button; }

#define UNITYENGINE_UIELEMENTS_BUTTONSTRIPFIELD_REFRESHBUTTONSSTATE_OFFSET UNITYSDK_OFFSET(0x15264C90)
#define UNITYENGINE_UIELEMENTS_BUTTONSTRIPFIELD_SETVALUEWITHOUTNOTIFY_OFFSET UNITYSDK_OFFSET(0x15264C40)
#define UNITYENGINE_UIELEMENTS_BUTTONSTRIPFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x15264B70)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ButtonStripField_TypeDefinitionIndex = 49073;

	class ButtonStripField
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::Button*>* m_Buttons; // 0x440

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BUTTONSTRIPFIELD__CTOR_OFFSET))(this);
		}

		::System::Void SetValueWithoutNotify(::System::Int32 ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BUTTONSTRIPFIELD_SETVALUEWITHOUTNOTIFY_OFFSET))(this, ECDDFC3D05167075);
		}

		::System::Void RefreshButtonsState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BUTTONSTRIPFIELD_REFRESHBUTTONSSTATE_OFFSET))(this);
		}
	};
}
