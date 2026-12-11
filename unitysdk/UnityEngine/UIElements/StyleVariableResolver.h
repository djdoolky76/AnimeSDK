#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StylePropertyValue.h"
#include "unitysdk/UnityEngine/UIElements/StyleVariableResolver_ResolveContext.h"
#include "unitysdk/UnityEngine/UIElements/StyleVariableResolver_Result.h"
#include "unitysdk/UnityEngine/UIElements/StyleValueHandle.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine::UIElements { class StyleProperty; }
namespace UnityEngine::UIElements { class StyleSheet; }
namespace UnityEngine::UIElements { class StyleVariableContext; }
namespace UnityEngine::UIElements::StyleSheets { class StylePropertyValueMatcher; }
namespace UnityEngine::UIElements::StyleSheets::Syntax { class StyleSyntaxParser; }

#define UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_ADDVALUE_OFFSET UNITYSDK_OFFSET(0x152FB310)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_GET_CURRENTHANDLES_OFFSET UNITYSDK_OFFSET(0x152FB260)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_GET_CURRENTSHEET_OFFSET UNITYSDK_OFFSET(0x152FB270)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_GET_RESOLVEDVALUES_OFFSET UNITYSDK_OFFSET(0x152FC2D0)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_GET_VARIABLECONTEXT_OFFSET UNITYSDK_OFFSET(0x152FC090)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_INIT_OFFSET UNITYSDK_OFFSET(0x152FC2E0)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_PARSEVARFUNCTION_OFFSET UNITYSDK_OFFSET(0x152FB850)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_POPCONTEXT_OFFSET UNITYSDK_OFFSET(0x152FBA90)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_PUSHCONTEXT_OFFSET UNITYSDK_OFFSET(0x152FB280)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_RESOLVEFALLBACK_OFFSET UNITYSDK_OFFSET(0x152FBAE0)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_RESOLVEVARFUNCTION_1_OFFSET UNITYSDK_OFFSET(0x152FB960)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_RESOLVEVARFUNCTION_OFFSET UNITYSDK_OFFSET(0x152FBFC0)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_RESOLVEVARIABLE_OFFSET UNITYSDK_OFFSET(0x152FB390)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_SET_VARIABLECONTEXT_OFFSET UNITYSDK_OFFSET(0x152FC2C0)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_VALIDATERESOLVEDVALUES_OFFSET UNITYSDK_OFFSET(0x152FBDA0)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER__CCTOR_OFFSET UNITYSDK_OFFSET(0x152FC270)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER__CTOR_OFFSET UNITYSDK_OFFSET(0x152FC0A0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleVariableResolver_TypeDefinitionIndex = 49408;

	class StyleVariableResolver : public ::System::Object
	{
	public:
		static ::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxParser** StaticGet_s_SyntaxParser()
		{
			return (::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxParser**)Il2CppClass::FromTypeDefinitionIndex(StyleVariableResolver_TypeDefinitionIndex)->GetStaticField(0x2BA08, 2);
		}
		::UnityEngine::UIElements::StyleSheets::StylePropertyValueMatcher* m_Matcher; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::StylePropertyValue>* m_ResolvedValues; // 0x18
		::System::Collections::Generic::Stack_1<::System::String*>* m_ResolvedVarStack; // 0x20
		::UnityEngine::UIElements::StyleProperty* m_Property; // 0x28
		::System::Collections::Generic::Stack_1<::System::Object*>* m_ContextStack; // 0x30
		::UnityEngine::UIElements::StyleVariableResolver_ResolveContext m_CurrentContext; // 0x38
		::UnityEngine::UIElements::StyleVariableContext* _variableContext_k__BackingField; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER__CCTOR_OFFSET))();
		}

		::Il2CppArray<::UnityEngine::UIElements::StyleValueHandle>* get_currentHandles()
		{
			return ((::Il2CppArray<::UnityEngine::UIElements::StyleValueHandle>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_GET_CURRENTHANDLES_OFFSET))(this);
		}

		::UnityEngine::UIElements::StyleSheet* get_currentSheet()
		{
			return ((::UnityEngine::UIElements::StyleSheet*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_GET_CURRENTSHEET_OFFSET))(this);
		}

		::System::Void PushContext(::UnityEngine::UIElements::StyleSheet* EFA655FDF0100BA6, ::Il2CppArray<::UnityEngine::UIElements::StyleValueHandle>* EB78865B40BE7374)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheet*, ::Il2CppArray<::UnityEngine::UIElements::StyleValueHandle>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_PUSHCONTEXT_OFFSET))(this, EFA655FDF0100BA6, EB78865B40BE7374);
		}

		::System::Void AddValue(::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleValueHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_ADDVALUE_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::UnityEngine::UIElements::StyleVariableResolver_Result ResolveVariable(::System::String* BC2AF25E433F9EEB)
		{
			return ((::UnityEngine::UIElements::StyleVariableResolver_Result(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_RESOLVEVARIABLE_OFFSET))(this, BC2AF25E433F9EEB);
		}

		::UnityEngine::UIElements::StyleVariableResolver_Result ResolveFallback(::System::Int32& A49D34EC4D431153)
		{
			return ((::UnityEngine::UIElements::StyleVariableResolver_Result(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_RESOLVEFALLBACK_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Boolean ValidateResolvedValues()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_VALIDATERESOLVEDVALUES_OFFSET))(this);
		}

		::System::Boolean ResolveVarFunction(::System::Int32& A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_RESOLVEVARFUNCTION_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::UIElements::StyleVariableResolver_Result ResolveVarFunction_1(::System::Int32& A49D34EC4D431153, ::System::Int32 E168395BDE098F29, ::System::String* BB18DB7FF6E50C5C)
		{
			return ((::UnityEngine::UIElements::StyleVariableResolver_Result(*)(::PVOID, ::System::Int32&, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_RESOLVEVARFUNCTION_1_OFFSET))(this, A49D34EC4D431153, E168395BDE098F29, BB18DB7FF6E50C5C);
		}

		::System::Void PopContext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_POPCONTEXT_OFFSET))(this);
		}

		static ::System::Void ParseVarFunction(::UnityEngine::UIElements::StyleSheet* EFA655FDF0100BA6, ::Il2CppArray<::UnityEngine::UIElements::StyleValueHandle>* EB78865B40BE7374, ::System::Int32& A49D34EC4D431153, ::System::Int32& B5119F9B4555A082, ::System::String*& BC2AF25E433F9EEB)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::StyleSheet*, ::Il2CppArray<::UnityEngine::UIElements::StyleValueHandle>*, ::System::Int32&, ::System::Int32&, ::System::String*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_PARSEVARFUNCTION_OFFSET))(EFA655FDF0100BA6, EB78865B40BE7374, A49D34EC4D431153, B5119F9B4555A082, BC2AF25E433F9EEB);
		}

		::UnityEngine::UIElements::StyleVariableContext* get_variableContext()
		{
			return ((::UnityEngine::UIElements::StyleVariableContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_GET_VARIABLECONTEXT_OFFSET))(this);
		}

		::System::Void set_variableContext(::UnityEngine::UIElements::StyleVariableContext* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleVariableContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_SET_VARIABLECONTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::StylePropertyValue>* get_resolvedValues()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::StylePropertyValue>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_GET_RESOLVEDVALUES_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::UIElements::StyleProperty* E4A14B299BA7D990, ::UnityEngine::UIElements::StyleSheet* EFA655FDF0100BA6, ::Il2CppArray<::UnityEngine::UIElements::StyleValueHandle>* EB78865B40BE7374)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleProperty*, ::UnityEngine::UIElements::StyleSheet*, ::Il2CppArray<::UnityEngine::UIElements::StyleValueHandle>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLERESOLVER_INIT_OFFSET))(this, E4A14B299BA7D990, EFA655FDF0100BA6, EB78865B40BE7374);
		}
	};
}
