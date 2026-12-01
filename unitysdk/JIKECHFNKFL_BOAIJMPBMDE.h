#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }

#define JIKECHFNKFL_BOAIJMPBMDE_JNMBLMKDPMH_OFFSET UNITYSDK_OFFSET(0x18EFCB70)
#define JIKECHFNKFL_BOAIJMPBMDE__CTOR_OFFSET UNITYSDK_OFFSET(0x18EFCB60)

inline static constexpr unsigned int JIKECHFNKFL_BOAIJMPBMDE_TypeDefinitionIndex = 57409;

class JIKECHFNKFL_BOAIJMPBMDE : public ::System::Object
{
public:
	::System::Boolean PFHHBOPALGI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_BOAIJMPBMDE__CTOR_OFFSET))(this);
	}

	::System::Void JNMBLMKDPMH(::UnityEngine::UI::Extension::UIDynamicNumberLabel* MDGNKOIMIDJ, ::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UIDynamicNumberLabel*, ::System::Int32))((::PBYTE)hIl2Cpp + JIKECHFNKFL_BOAIJMPBMDE_JNMBLMKDPMH_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}
};
