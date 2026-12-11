#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IComparer_1; }
namespace UnityEngine::UIElements { class VisualTreeAsset; }

#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET_USINGENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x1523F5F0)
#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET_USINGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x1523DD50)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualTreeAsset_UsingEntry_TypeDefinitionIndex = 48920;

	struct alignas(8) VisualTreeAsset_UsingEntry
	{
		static ::System::Collections::Generic::IComparer_1<::System::Object*>** StaticGet_comparer()
		{
			return (::System::Collections::Generic::IComparer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(VisualTreeAsset_UsingEntry_TypeDefinitionIndex)->GetStaticField(0x2B588, 2);
		}
		::System::String* alias; // 0x10
		::System::String* path; // 0x18
		::UnityEngine::UIElements::VisualTreeAsset* asset; // 0x20

		::System::Void _ctor(::System::String* E23ED6342D9C90E9, ::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET_USINGENTRY__CTOR_OFFSET))(this, E23ED6342D9C90E9, F3750C4E81B54C2E);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET_USINGENTRY__CCTOR_OFFSET))();
		}
	};
}
