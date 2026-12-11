#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Hash128.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define UNITYENGINE_UIELEMENTS_UXMLHASH128ATTRIBUTEDESCRIPTION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x152E5280)
#define UNITYENGINE_UIELEMENTS_UXMLHASH128ATTRIBUTEDESCRIPTION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x152E52C0)
#define UNITYENGINE_UIELEMENTS_UXMLHASH128ATTRIBUTEDESCRIPTION___C__GETVALUEFROMBAG_B__3_0_OFFSET UNITYSDK_OFFSET(0x152E52D0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlHash128AttributeDescription___c_TypeDefinitionIndex = 49313;

	class UxmlHash128AttributeDescription___c : public ::System::Object
	{
	public:
		static ::System::Func_3<::System::String*, ::UnityEngine::Hash128, ::UnityEngine::Hash128>** StaticGet___9__3_0()
		{
			return (::System::Func_3<::System::String*, ::UnityEngine::Hash128, ::UnityEngine::Hash128>**)Il2CppClass::FromTypeDefinitionIndex(UxmlHash128AttributeDescription___c_TypeDefinitionIndex)->GetStaticField(0x2BAE0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UxmlHash128AttributeDescription___c_TypeDefinitionIndex)->GetStaticField(0x2BAE8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLHASH128ATTRIBUTEDESCRIPTION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLHASH128ATTRIBUTEDESCRIPTION___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::Hash128 _GetValueFromBag_b__3_0(::System::String* F26414C46C419C55, ::UnityEngine::Hash128 A9C7618D29BF4DC0)
		{
			return ((::UnityEngine::Hash128(*)(::PVOID, ::System::String*, ::UnityEngine::Hash128))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLHASH128ATTRIBUTEDESCRIPTION___C__GETVALUEFROMBAG_B__3_0_OFFSET))(this, F26414C46C419C55, A9C7618D29BF4DC0);
		}
	};
}
