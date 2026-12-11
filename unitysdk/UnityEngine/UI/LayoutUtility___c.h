#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine::UI { class ILayoutElement; }

#define UNITYENGINE_UI_LAYOUTUTILITY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15196750)
#define UNITYENGINE_UI_LAYOUTUTILITY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15196770)
#define UNITYENGINE_UI_LAYOUTUTILITY___C__GETFLEXIBLEHEIGHT_B__8_0_OFFSET UNITYSDK_OFFSET(0x15196AE0)
#define UNITYENGINE_UI_LAYOUTUTILITY___C__GETFLEXIBLEWIDTH_B__5_0_OFFSET UNITYSDK_OFFSET(0x151968E0)
#define UNITYENGINE_UI_LAYOUTUTILITY___C__GETMINHEIGHT_B__6_0_OFFSET UNITYSDK_OFFSET(0x15196960)
#define UNITYENGINE_UI_LAYOUTUTILITY___C__GETMINWIDTH_B__3_0_OFFSET UNITYSDK_OFFSET(0x15196780)
#define UNITYENGINE_UI_LAYOUTUTILITY___C__GETPREFERREDHEIGHT_B__7_0_OFFSET UNITYSDK_OFFSET(0x151969E0)
#define UNITYENGINE_UI_LAYOUTUTILITY___C__GETPREFERREDHEIGHT_B__7_1_OFFSET UNITYSDK_OFFSET(0x15196A60)
#define UNITYENGINE_UI_LAYOUTUTILITY___C__GETPREFERREDWIDTH_B__4_0_OFFSET UNITYSDK_OFFSET(0x151967F0)
#define UNITYENGINE_UI_LAYOUTUTILITY___C__GETPREFERREDWIDTH_B__4_1_OFFSET UNITYSDK_OFFSET(0x15196860)

namespace UnityEngine::UI
{
	inline static constexpr unsigned int LayoutUtility___c_TypeDefinitionIndex = 57707;

	class LayoutUtility___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::UnityEngine::UI::ILayoutElement*, ::System::Single>** StaticGet___9__4_0()
		{
			return (::System::Func_2<::UnityEngine::UI::ILayoutElement*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(LayoutUtility___c_TypeDefinitionIndex)->GetStaticField(0x2AA00, 2);
		}
		static ::System::Func_2<::UnityEngine::UI::ILayoutElement*, ::System::Single>** StaticGet___9__7_0()
		{
			return (::System::Func_2<::UnityEngine::UI::ILayoutElement*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(LayoutUtility___c_TypeDefinitionIndex)->GetStaticField(0x2AA08, 2);
		}
		static ::System::Func_2<::UnityEngine::UI::ILayoutElement*, ::System::Single>** StaticGet___9__4_1()
		{
			return (::System::Func_2<::UnityEngine::UI::ILayoutElement*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(LayoutUtility___c_TypeDefinitionIndex)->GetStaticField(0x2AA10, 2);
		}
		static ::System::Func_2<::UnityEngine::UI::ILayoutElement*, ::System::Single>** StaticGet___9__7_1()
		{
			return (::System::Func_2<::UnityEngine::UI::ILayoutElement*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(LayoutUtility___c_TypeDefinitionIndex)->GetStaticField(0x2AA18, 2);
		}
		static ::System::Func_2<::UnityEngine::UI::ILayoutElement*, ::System::Single>** StaticGet___9__3_0()
		{
			return (::System::Func_2<::UnityEngine::UI::ILayoutElement*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(LayoutUtility___c_TypeDefinitionIndex)->GetStaticField(0x2AA20, 2);
		}
		static ::System::Func_2<::UnityEngine::UI::ILayoutElement*, ::System::Single>** StaticGet___9__5_0()
		{
			return (::System::Func_2<::UnityEngine::UI::ILayoutElement*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(LayoutUtility___c_TypeDefinitionIndex)->GetStaticField(0x2AA28, 2);
		}
		static ::System::Func_2<::UnityEngine::UI::ILayoutElement*, ::System::Single>** StaticGet___9__6_0()
		{
			return (::System::Func_2<::UnityEngine::UI::ILayoutElement*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(LayoutUtility___c_TypeDefinitionIndex)->GetStaticField(0x2AA30, 2);
		}
		static ::System::Func_2<::UnityEngine::UI::ILayoutElement*, ::System::Single>** StaticGet___9__8_0()
		{
			return (::System::Func_2<::UnityEngine::UI::ILayoutElement*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(LayoutUtility___c_TypeDefinitionIndex)->GetStaticField(0x2AA38, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LayoutUtility___c_TypeDefinitionIndex)->GetStaticField(0x2AA40, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTUTILITY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTUTILITY___C__CTOR_OFFSET))(this);
		}

		::System::Single _GetMinWidth_b__3_0(::UnityEngine::UI::ILayoutElement* E0AE31CDB5AC59D6)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::UI::ILayoutElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTUTILITY___C__GETMINWIDTH_B__3_0_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Single _GetPreferredWidth_b__4_0(::UnityEngine::UI::ILayoutElement* E0AE31CDB5AC59D6)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::UI::ILayoutElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTUTILITY___C__GETPREFERREDWIDTH_B__4_0_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Single _GetPreferredWidth_b__4_1(::UnityEngine::UI::ILayoutElement* E0AE31CDB5AC59D6)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::UI::ILayoutElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTUTILITY___C__GETPREFERREDWIDTH_B__4_1_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Single _GetFlexibleWidth_b__5_0(::UnityEngine::UI::ILayoutElement* E0AE31CDB5AC59D6)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::UI::ILayoutElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTUTILITY___C__GETFLEXIBLEWIDTH_B__5_0_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Single _GetMinHeight_b__6_0(::UnityEngine::UI::ILayoutElement* E0AE31CDB5AC59D6)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::UI::ILayoutElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTUTILITY___C__GETMINHEIGHT_B__6_0_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Single _GetPreferredHeight_b__7_0(::UnityEngine::UI::ILayoutElement* E0AE31CDB5AC59D6)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::UI::ILayoutElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTUTILITY___C__GETPREFERREDHEIGHT_B__7_0_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Single _GetPreferredHeight_b__7_1(::UnityEngine::UI::ILayoutElement* E0AE31CDB5AC59D6)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::UI::ILayoutElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTUTILITY___C__GETPREFERREDHEIGHT_B__7_1_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Single _GetFlexibleHeight_b__8_0(::UnityEngine::UI::ILayoutElement* E0AE31CDB5AC59D6)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::UI::ILayoutElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTUTILITY___C__GETFLEXIBLEHEIGHT_B__8_0_OFFSET))(this, E0AE31CDB5AC59D6);
		}
	};
}
