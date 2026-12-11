#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class ExecuteCommandEvent; }

#define UNITYENGINE_UIELEMENTS_EXECUTECOMMANDEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151FAC10)
#define UNITYENGINE_UIELEMENTS_EXECUTECOMMANDEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151FAC50)
#define UNITYENGINE_UIELEMENTS_EXECUTECOMMANDEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x151FAC60)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ExecuteCommandEvent___c_TypeDefinitionIndex = 48736;

	class ExecuteCommandEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ExecuteCommandEvent___c_TypeDefinitionIndex)->GetStaticField(0x2AD20, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXECUTECOMMANDEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXECUTECOMMANDEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::ExecuteCommandEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::ExecuteCommandEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXECUTECOMMANDEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
