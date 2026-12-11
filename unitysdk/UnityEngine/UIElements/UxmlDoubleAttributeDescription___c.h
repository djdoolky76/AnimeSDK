#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define UNITYENGINE_UIELEMENTS_UXMLDOUBLEATTRIBUTEDESCRIPTION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151C0BD0)
#define UNITYENGINE_UIELEMENTS_UXMLDOUBLEATTRIBUTEDESCRIPTION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151C0C10)
#define UNITYENGINE_UIELEMENTS_UXMLDOUBLEATTRIBUTEDESCRIPTION___C__GETVALUEFROMBAG_B__3_0_OFFSET UNITYSDK_OFFSET(0x151C0C20)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlDoubleAttributeDescription___c_TypeDefinitionIndex = 48549;

	class UxmlDoubleAttributeDescription___c : public ::System::Object
	{
	public:
		static ::System::Func_3<::System::String*, ::System::Double, ::System::Double>** StaticGet___9__3_0()
		{
			return (::System::Func_3<::System::String*, ::System::Double, ::System::Double>**)Il2CppClass::FromTypeDefinitionIndex(UxmlDoubleAttributeDescription___c_TypeDefinitionIndex)->GetStaticField(0x2B0E0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UxmlDoubleAttributeDescription___c_TypeDefinitionIndex)->GetStaticField(0x2B0E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLDOUBLEATTRIBUTEDESCRIPTION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLDOUBLEATTRIBUTEDESCRIPTION___C__CTOR_OFFSET))(this);
		}

		::System::Double _GetValueFromBag_b__3_0(::System::String* F26414C46C419C55, ::System::Double AA42009FA25CF70C)
		{
			return ((::System::Double(*)(::PVOID, ::System::String*, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLDOUBLEATTRIBUTEDESCRIPTION___C__GETVALUEFROMBAG_B__3_0_OFFSET))(this, F26414C46C419C55, AA42009FA25CF70C);
		}
	};
}
