#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class WheelEvent; }

#define UNITYENGINE_UIELEMENTS_WHEELEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151E6D90)
#define UNITYENGINE_UIELEMENTS_WHEELEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151E6DD0)
#define UNITYENGINE_UIELEMENTS_WHEELEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x151E6DE0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int WheelEvent___c_TypeDefinitionIndex = 48644;

	class WheelEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WheelEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B198, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_WHEELEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_WHEELEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::WheelEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::WheelEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_WHEELEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
