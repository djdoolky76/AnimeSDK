#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }

#define JIKECHFNKFL_LBHKLFHKJEK_JNMBLMKDPMH_OFFSET UNITYSDK_OFFSET(0x165CB980)
#define JIKECHFNKFL_LBHKLFHKJEK__CTOR_OFFSET UNITYSDK_OFFSET(0x165CB970)

inline static constexpr unsigned int JIKECHFNKFL_LBHKLFHKJEK_TypeDefinitionIndex = 57411;

class JIKECHFNKFL_LBHKLFHKJEK : public ::System::Object
{
public:
	::System::Boolean PFHHBOPALGI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_LBHKLFHKJEK__CTOR_OFFSET))(this);
	}

	::System::Void JNMBLMKDPMH(::UnityEngine::UI::Extension::UIDynamicNumberLabel* MDGNKOIMIDJ, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UIDynamicNumberLabel*, ::System::Single))((::PBYTE)hIl2Cpp + JIKECHFNKFL_LBHKLFHKJEK_JNMBLMKDPMH_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}
};
