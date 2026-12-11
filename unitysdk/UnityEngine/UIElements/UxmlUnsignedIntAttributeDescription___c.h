#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define UNITYENGINE_UIELEMENTS_UXMLUNSIGNEDINTATTRIBUTEDESCRIPTION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15267E20)
#define UNITYENGINE_UIELEMENTS_UXMLUNSIGNEDINTATTRIBUTEDESCRIPTION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15267E60)
#define UNITYENGINE_UIELEMENTS_UXMLUNSIGNEDINTATTRIBUTEDESCRIPTION___C__GETVALUEFROMBAG_B__3_0_OFFSET UNITYSDK_OFFSET(0x15267E70)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlUnsignedIntAttributeDescription___c_TypeDefinitionIndex = 49093;

	class UxmlUnsignedIntAttributeDescription___c : public ::System::Object
	{
	public:
		static ::System::Func_3<::System::String*, ::System::UInt32, ::System::UInt32>** StaticGet___9__3_0()
		{
			return (::System::Func_3<::System::String*, ::System::UInt32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(UxmlUnsignedIntAttributeDescription___c_TypeDefinitionIndex)->GetStaticField(0x2B4B8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UxmlUnsignedIntAttributeDescription___c_TypeDefinitionIndex)->GetStaticField(0x2B4C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLUNSIGNEDINTATTRIBUTEDESCRIPTION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLUNSIGNEDINTATTRIBUTEDESCRIPTION___C__CTOR_OFFSET))(this);
		}

		::System::UInt32 _GetValueFromBag_b__3_0(::System::String* F26414C46C419C55, ::System::UInt32 A9C7618D29BF4DC0)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLUNSIGNEDINTATTRIBUTEDESCRIPTION___C__GETVALUEFROMBAG_B__3_0_OFFSET))(this, F26414C46C419C55, A9C7618D29BF4DC0);
		}
	};
}
