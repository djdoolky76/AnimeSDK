#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define UNITYENGINE_UIELEMENTS_UXMLBOOLATTRIBUTEDESCRIPTION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15226C50)
#define UNITYENGINE_UIELEMENTS_UXMLBOOLATTRIBUTEDESCRIPTION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15226C90)
#define UNITYENGINE_UIELEMENTS_UXMLBOOLATTRIBUTEDESCRIPTION___C__GETVALUEFROMBAG_B__3_0_OFFSET UNITYSDK_OFFSET(0x15226CA0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlBoolAttributeDescription___c_TypeDefinitionIndex = 48860;

	class UxmlBoolAttributeDescription___c : public ::System::Object
	{
	public:
		static ::System::Func_3<::System::String*, ::System::Boolean, ::System::Boolean>** StaticGet___9__3_0()
		{
			return (::System::Func_3<::System::String*, ::System::Boolean, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UxmlBoolAttributeDescription___c_TypeDefinitionIndex)->GetStaticField(0x2B490, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UxmlBoolAttributeDescription___c_TypeDefinitionIndex)->GetStaticField(0x2B498, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLBOOLATTRIBUTEDESCRIPTION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLBOOLATTRIBUTEDESCRIPTION___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _GetValueFromBag_b__3_0(::System::String* F26414C46C419C55, ::System::Boolean E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLBOOLATTRIBUTEDESCRIPTION___C__GETVALUEFROMBAG_B__3_0_OFFSET))(this, F26414C46C419C55, E127E220E7FA5ED0);
		}
	};
}
