#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define UNITYENGINE_UIELEMENTS_UXMLINTATTRIBUTEDESCRIPTION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x152E7670)
#define UNITYENGINE_UIELEMENTS_UXMLINTATTRIBUTEDESCRIPTION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x152E76B0)
#define UNITYENGINE_UIELEMENTS_UXMLINTATTRIBUTEDESCRIPTION___C__GETVALUEFROMBAG_B__3_0_OFFSET UNITYSDK_OFFSET(0x152E76C0)
#define UNITYENGINE_UIELEMENTS_UXMLINTATTRIBUTEDESCRIPTION___C__TRYGETVALUEFROMBAG_B__4_0_OFFSET UNITYSDK_OFFSET(0x152E7730)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlIntAttributeDescription___c_TypeDefinitionIndex = 49338;

	class UxmlIntAttributeDescription___c : public ::System::Object
	{
	public:
		static ::System::Func_3<::System::String*, ::System::Int32, ::System::Int32>** StaticGet___9__3_0()
		{
			return (::System::Func_3<::System::String*, ::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UxmlIntAttributeDescription___c_TypeDefinitionIndex)->GetStaticField(0x2BAF0, 2);
		}
		static ::System::Func_3<::System::String*, ::System::Int32, ::System::Int32>** StaticGet___9__4_0()
		{
			return (::System::Func_3<::System::String*, ::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UxmlIntAttributeDescription___c_TypeDefinitionIndex)->GetStaticField(0x2BAF8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UxmlIntAttributeDescription___c_TypeDefinitionIndex)->GetStaticField(0x2BB00, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLINTATTRIBUTEDESCRIPTION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLINTATTRIBUTEDESCRIPTION___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _GetValueFromBag_b__3_0(::System::String* F26414C46C419C55, ::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLINTATTRIBUTEDESCRIPTION___C__GETVALUEFROMBAG_B__3_0_OFFSET))(this, F26414C46C419C55, A9C7618D29BF4DC0);
		}

		::System::Int32 _TryGetValueFromBag_b__4_0(::System::String* F26414C46C419C55, ::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLINTATTRIBUTEDESCRIPTION___C__TRYGETVALUEFROMBAG_B__4_0_OFFSET))(this, F26414C46C419C55, A9C7618D29BF4DC0);
		}
	};
}
