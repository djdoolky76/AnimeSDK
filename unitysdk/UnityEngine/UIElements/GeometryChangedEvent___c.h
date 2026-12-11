#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class GeometryChangedEvent; }

#define UNITYENGINE_UIELEMENTS_GEOMETRYCHANGEDEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15250920)
#define UNITYENGINE_UIELEMENTS_GEOMETRYCHANGEDEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15250960)
#define UNITYENGINE_UIELEMENTS_GEOMETRYCHANGEDEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x15250970)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int GeometryChangedEvent___c_TypeDefinitionIndex = 48998;

	class GeometryChangedEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GeometryChangedEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B300, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GEOMETRYCHANGEDEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GEOMETRYCHANGEDEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::GeometryChangedEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::GeometryChangedEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GEOMETRYCHANGEDEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
