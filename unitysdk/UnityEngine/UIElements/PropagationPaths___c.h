#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class PropagationPaths; }

#define UNITYENGINE_UIELEMENTS_PROPAGATIONPATHS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15282A90)
#define UNITYENGINE_UIELEMENTS_PROPAGATIONPATHS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15282AD0)
#define UNITYENGINE_UIELEMENTS_PROPAGATIONPATHS___C___CCTOR_B__12_0_OFFSET UNITYSDK_OFFSET(0x15282AE0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PropagationPaths___c_TypeDefinitionIndex = 49165;

	class PropagationPaths___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PropagationPaths___c_TypeDefinitionIndex)->GetStaticField(0x2B608, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PROPAGATIONPATHS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PROPAGATIONPATHS___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::PropagationPaths* __cctor_b__12_0()
		{
			return ((::UnityEngine::UIElements::PropagationPaths*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PROPAGATIONPATHS___C___CCTOR_B__12_0_OFFSET))(this);
		}
	};
}
