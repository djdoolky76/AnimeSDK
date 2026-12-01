#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define JIKECHFNKFL_PBDHDEHGPOP_LBHFPEMPOIB_OFFSET UNITYSDK_OFFSET(0x1C920C90)
#define JIKECHFNKFL_PBDHDEHGPOP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C920C80)

inline static constexpr unsigned int JIKECHFNKFL_PBDHDEHGPOP_TypeDefinitionIndex = 57426;

class JIKECHFNKFL_PBDHDEHGPOP : public ::System::Object
{
public:
	::UnityEngine::UI::Extension::UITimeWidget* MDGNKOIMIDJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_PBDHDEHGPOP__CTOR_OFFSET))(this);
	}

	::System::Void LBHFPEMPOIB(::UnityEngine::UI::Extension::UITimeWidget* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UITimeWidget*))((::PBYTE)hIl2Cpp + JIKECHFNKFL_PBDHDEHGPOP_LBHFPEMPOIB_OFFSET))(this, OOFOCBNMLHG);
	}
};
