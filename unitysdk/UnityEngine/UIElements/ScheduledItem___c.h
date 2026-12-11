#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_UIELEMENTS_SCHEDULEDITEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1526B1C0)
#define UNITYENGINE_UIELEMENTS_SCHEDULEDITEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1526B200)
#define UNITYENGINE_UIELEMENTS_SCHEDULEDITEM___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0x1526B210)
#define UNITYENGINE_UIELEMENTS_SCHEDULEDITEM___C___CCTOR_B__25_1_OFFSET UNITYSDK_OFFSET(0x1526B220)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ScheduledItem___c_TypeDefinitionIndex = 49101;

	class ScheduledItem___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ScheduledItem___c_TypeDefinitionIndex)->GetStaticField(0x2B388, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCHEDULEDITEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCHEDULEDITEM___C__CTOR_OFFSET))(this);
		}

		::System::Boolean __cctor_b__25_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCHEDULEDITEM___C___CCTOR_B__25_0_OFFSET))(this);
		}

		::System::Boolean __cctor_b__25_1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCHEDULEDITEM___C___CCTOR_B__25_1_OFFSET))(this);
		}
	};
}
