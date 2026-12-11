#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/PseudoStates.h"

#define UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_PSEUDOSTATEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x151EA130)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleComplexSelector_PseudoStateData_TypeDefinitionIndex = 48653;

	struct alignas(4) StyleComplexSelector_PseudoStateData
	{
		::UnityEngine::UIElements::PseudoStates state; // 0x10
		::System::Boolean negate; // 0x14

		::System::Void _ctor(::UnityEngine::UIElements::PseudoStates E4A1E691C4AF0F81, ::System::Boolean FEBE2944BD44A4E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PseudoStates, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_PSEUDOSTATEDATA__CTOR_OFFSET))(this, E4A1E691C4AF0F81, FEBE2944BD44A4E6);
		}
	};
}
