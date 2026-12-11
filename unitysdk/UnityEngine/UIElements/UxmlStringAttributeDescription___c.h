#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define UNITYENGINE_UIELEMENTS_UXMLSTRINGATTRIBUTEDESCRIPTION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15236F90)
#define UNITYENGINE_UIELEMENTS_UXMLSTRINGATTRIBUTEDESCRIPTION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15236FD0)
#define UNITYENGINE_UIELEMENTS_UXMLSTRINGATTRIBUTEDESCRIPTION___C__GETVALUEFROMBAG_B__3_0_OFFSET UNITYSDK_OFFSET(0x15236FE0)
#define UNITYENGINE_UIELEMENTS_UXMLSTRINGATTRIBUTEDESCRIPTION___C__TRYGETVALUEFROMBAG_B__4_0_OFFSET UNITYSDK_OFFSET(0x15236FF0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlStringAttributeDescription___c_TypeDefinitionIndex = 48900;

	class UxmlStringAttributeDescription___c : public ::System::Object
	{
	public:
		static ::System::Func_3<::System::String*, ::System::String*, ::System::String*>** StaticGet___9__4_0()
		{
			return (::System::Func_3<::System::String*, ::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(UxmlStringAttributeDescription___c_TypeDefinitionIndex)->GetStaticField(0x2B4A0, 2);
		}
		static ::System::Func_3<::System::String*, ::System::String*, ::System::String*>** StaticGet___9__3_0()
		{
			return (::System::Func_3<::System::String*, ::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(UxmlStringAttributeDescription___c_TypeDefinitionIndex)->GetStaticField(0x2B4A8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UxmlStringAttributeDescription___c_TypeDefinitionIndex)->GetStaticField(0x2B4B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLSTRINGATTRIBUTEDESCRIPTION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLSTRINGATTRIBUTEDESCRIPTION___C__CTOR_OFFSET))(this);
		}

		::System::String* _GetValueFromBag_b__3_0(::System::String* F26414C46C419C55, ::System::String* E3528DD04464D710)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLSTRINGATTRIBUTEDESCRIPTION___C__GETVALUEFROMBAG_B__3_0_OFFSET))(this, F26414C46C419C55, E3528DD04464D710);
		}

		::System::String* _TryGetValueFromBag_b__4_0(::System::String* F26414C46C419C55, ::System::String* E3528DD04464D710)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLSTRINGATTRIBUTEDESCRIPTION___C__TRYGETVALUEFROMBAG_B__4_0_OFFSET))(this, F26414C46C419C55, E3528DD04464D710);
		}
	};
}
