#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/StyleVariable.h"
#include "unitysdk/UnityEngine/UIElements/StyleVariableContext___c__DisplayClass7_0.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_UIELEMENTS_STYLEVARIABLECONTEXT_ADDINITIALRANGE_OFFSET UNITYSDK_OFFSET(0x1531D490)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLECONTEXT_ADD_OFFSET UNITYSDK_OFFSET(0x1531D7C0)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLECONTEXT_CLEAR_OFFSET UNITYSDK_OFFSET(0x1531DB50)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLECONTEXT_GETVARIABLEHASH_OFFSET UNITYSDK_OFFSET(0x1531D570)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLECONTEXT_TRYFINDVARIABLE_OFFSET UNITYSDK_OFFSET(0x152FB710)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLECONTEXT__ADD_G__COMPUTEORDERSENSITIVEHASH_7_0_OFFSET UNITYSDK_OFFSET(0x1531D560)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLECONTEXT__CCTOR_OFFSET UNITYSDK_OFFSET(0x1531D640)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLECONTEXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1531D690)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1531D580)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleVariableContext_TypeDefinitionIndex = 49488;

	class StyleVariableContext : public ::System::Object
	{
	public:
		static ::UnityEngine::UIElements::StyleVariableContext** StaticGet_none()
		{
			return (::UnityEngine::UIElements::StyleVariableContext**)Il2CppClass::FromTypeDefinitionIndex(StyleVariableContext_TypeDefinitionIndex)->GetStaticField(0x2B3C8, 2);
		}
		::System::Int32 m_VariableHash; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleVariable>* m_Variables; // 0x18
		::System::Collections::Generic::List_1<::System::Int32>* m_SortedHash; // 0x20
		::System::Collections::Generic::List_1<::System::Int32>* m_UnsortedHash; // 0x28

		::System::Void _ctor(::UnityEngine::UIElements::StyleVariableContext* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleVariableContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLECONTEXT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLECONTEXT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLECONTEXT__CTOR_1_OFFSET))(this);
		}

		::System::Void AddInitialRange(::UnityEngine::UIElements::StyleVariableContext* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleVariableContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLECONTEXT_ADDINITIALRANGE_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Int32 _Add_g__ComputeOrderSensitiveHash_7_0(::System::Int32 A49D34EC4D431153, ::UnityEngine::UIElements::StyleVariableContext___c__DisplayClass7_0& param_1)
		{
			return ((::System::Int32(*)(::System::Int32, ::UnityEngine::UIElements::StyleVariableContext___c__DisplayClass7_0&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLECONTEXT__ADD_G__COMPUTEORDERSENSITIVEHASH_7_0_OFFSET))(A49D34EC4D431153, param_1);
		}

		::System::Boolean TryFindVariable(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::UIElements::StyleVariable& EA22924C70403BEB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::UIElements::StyleVariable&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLECONTEXT_TRYFINDVARIABLE_OFFSET))(this, E72BDBB74FF9E4A2, EA22924C70403BEB);
		}

		::System::Int32 GetVariableHash()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLECONTEXT_GETVARIABLEHASH_OFFSET))(this);
		}

		::System::Void Add(::UnityEngine::UIElements::StyleVariable FB887E08BC95BB30)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleVariable))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLECONTEXT_ADD_OFFSET))(this, FB887E08BC95BB30);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLECONTEXT_CLEAR_OFFSET))(this);
		}
	};
}
