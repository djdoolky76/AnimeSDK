#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define JIKECHFNKFL_PJJINDOCJIE_LBHFPEMPOIB_OFFSET UNITYSDK_OFFSET(0x1791C090)
#define JIKECHFNKFL_PJJINDOCJIE__CTOR_OFFSET UNITYSDK_OFFSET(0x1791C080)

inline static constexpr unsigned int JIKECHFNKFL_PJJINDOCJIE_TypeDefinitionIndex = 57435;

class JIKECHFNKFL_PJJINDOCJIE : public ::System::Object
{
public:
	::UnityEngine::UI::Extension::UITimeWidget* MDGNKOIMIDJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_PJJINDOCJIE__CTOR_OFFSET))(this);
	}

	::System::Void LBHFPEMPOIB(::UnityEngine::UI::Extension::UITimeWidget* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UITimeWidget*))((::PBYTE)hIl2Cpp + JIKECHFNKFL_PJJINDOCJIE_LBHFPEMPOIB_OFFSET))(this, OOFOCBNMLHG);
	}
};
