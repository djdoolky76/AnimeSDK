#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class PointerLeaveEvent; }

#define UNITYENGINE_UIELEMENTS_POINTERLEAVEEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151F16A0)
#define UNITYENGINE_UIELEMENTS_POINTERLEAVEEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151F16E0)
#define UNITYENGINE_UIELEMENTS_POINTERLEAVEEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x151F16F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PointerLeaveEvent___c_TypeDefinitionIndex = 48691;

	class PointerLeaveEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PointerLeaveEvent___c_TypeDefinitionIndex)->GetStaticField(0x2AF00, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERLEAVEEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERLEAVEEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::PointerLeaveEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::PointerLeaveEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERLEAVEEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
