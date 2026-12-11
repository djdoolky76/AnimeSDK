#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }

#define UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151D7590)
#define UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151D75B0)
#define UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION___C___CCTOR_B__1_0_OFFSET UNITYSDK_OFFSET(0x151D75C0)
#define UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION___C___CCTOR_B__1_1_OFFSET UNITYSDK_OFFSET(0x151D75F0)
#define UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION___C___CCTOR_B__1_2_OFFSET UNITYSDK_OFFSET(0x151D7620)
#define UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION___C___CCTOR_B__1_3_OFFSET UNITYSDK_OFFSET(0x151D7660)
#define UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION___C___CCTOR_B__1_4_OFFSET UNITYSDK_OFFSET(0x151D7690)
#define UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION___C___CCTOR_B__1_5_OFFSET UNITYSDK_OFFSET(0x151D76C0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UIEventRegistration___c_TypeDefinitionIndex = 48604;

	class UIEventRegistration___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIEventRegistration___c_TypeDefinitionIndex)->GetStaticField(0x2B230, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION___C__CTOR_OFFSET))(this);
		}

		::System::Void __cctor_b__1_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION___C___CCTOR_B__1_0_OFFSET))(this);
		}

		::System::Void __cctor_b__1_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION___C___CCTOR_B__1_1_OFFSET))(this);
		}

		::System::Boolean __cctor_b__1_2(::System::Int32 A9C7618D29BF4DC0, ::System::IntPtr B1A3E144B1059284)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION___C___CCTOR_B__1_2_OFFSET))(this, A9C7618D29BF4DC0, B1A3E144B1059284);
		}

		::System::Void __cctor_b__1_3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION___C___CCTOR_B__1_3_OFFSET))(this);
		}

		::System::Boolean __cctor_b__1_4(::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION___C___CCTOR_B__1_4_OFFSET))(this, E0E1EC7099D70548);
		}

		::System::Void __cctor_b__1_5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIEVENTREGISTRATION___C___CCTOR_B__1_5_OFFSET))(this);
		}
	};
}
