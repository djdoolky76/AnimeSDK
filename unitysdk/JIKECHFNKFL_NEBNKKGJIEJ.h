#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"

namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define JIKECHFNKFL_NEBNKKGJIEJ_PPAHBIGFFHM_OFFSET UNITYSDK_OFFSET(0x165CB9C0)
#define JIKECHFNKFL_NEBNKKGJIEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x165CB9B0)

inline static constexpr unsigned int JIKECHFNKFL_NEBNKKGJIEJ_TypeDefinitionIndex = 57433;

class JIKECHFNKFL_NEBNKKGJIEJ : public ::System::Object
{
public:
	::System::Boolean EDFLILOMGKE; // 0x10
	::System::Boolean BEFGAOEICLJ; // 0x11

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_NEBNKKGJIEJ__CTOR_OFFSET))(this);
	}

	::System::Void PPAHBIGFFHM(::UnityEngine::UI::Extension::UITimeWidget* MDGNKOIMIDJ, ::System::DateTime HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UITimeWidget*, ::System::DateTime))((::PBYTE)hIl2Cpp + JIKECHFNKFL_NEBNKKGJIEJ_PPAHBIGFFHM_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}
};
