#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define UNITYENGINE_UIELEMENTS_UXMLFLOATATTRIBUTEDESCRIPTION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x152A8700)
#define UNITYENGINE_UIELEMENTS_UXMLFLOATATTRIBUTEDESCRIPTION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x152A8740)
#define UNITYENGINE_UIELEMENTS_UXMLFLOATATTRIBUTEDESCRIPTION___C__GETVALUEFROMBAG_B__3_0_OFFSET UNITYSDK_OFFSET(0x152A8750)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlFloatAttributeDescription___c_TypeDefinitionIndex = 49219;

	class UxmlFloatAttributeDescription___c : public ::System::Object
	{
	public:
		static ::System::Func_3<::System::String*, ::System::Single, ::System::Single>** StaticGet___9__3_0()
		{
			return (::System::Func_3<::System::String*, ::System::Single, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(UxmlFloatAttributeDescription___c_TypeDefinitionIndex)->GetStaticField(0x2B688, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UxmlFloatAttributeDescription___c_TypeDefinitionIndex)->GetStaticField(0x2B690, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLFLOATATTRIBUTEDESCRIPTION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLFLOATATTRIBUTEDESCRIPTION___C__CTOR_OFFSET))(this);
		}

		::System::Single _GetValueFromBag_b__3_0(::System::String* F26414C46C419C55, ::System::Single F90DB48AA708249E)
		{
			return ((::System::Single(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLFLOATATTRIBUTEDESCRIPTION___C__GETVALUEFROMBAG_B__3_0_OFFSET))(this, F26414C46C419C55, F90DB48AA708249E);
		}
	};
}
