#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class PointerStationaryEvent; }

#define UNITYENGINE_UIELEMENTS_POINTERSTATIONARYEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15229440)
#define UNITYENGINE_UIELEMENTS_POINTERSTATIONARYEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15229480)
#define UNITYENGINE_UIELEMENTS_POINTERSTATIONARYEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x15229490)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PointerStationaryEvent___c_TypeDefinitionIndex = 48873;

	class PointerStationaryEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PointerStationaryEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B350, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERSTATIONARYEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERSTATIONARYEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::PointerStationaryEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::PointerStationaryEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERSTATIONARYEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
