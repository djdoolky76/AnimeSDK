#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define JIKECHFNKFL_GHPFKCHOFNN_PPAHBIGFFHM_OFFSET UNITYSDK_OFFSET(0x19C46FB0)
#define JIKECHFNKFL_GHPFKCHOFNN__CTOR_OFFSET UNITYSDK_OFFSET(0x19C46FA0)

inline static constexpr unsigned int JIKECHFNKFL_GHPFKCHOFNN_TypeDefinitionIndex = 57447;

class JIKECHFNKFL_GHPFKCHOFNN : public ::System::Object
{
public:
	::System::Boolean BEFGAOEICLJ; // 0x10
	::System::Boolean EDFLILOMGKE; // 0x11

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_GHPFKCHOFNN__CTOR_OFFSET))(this);
	}

	::System::Void PPAHBIGFFHM(::UnityEngine::UI::Extension::UITimeWidget* MDGNKOIMIDJ, ::System::Int64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UITimeWidget*, ::System::Int64))((::PBYTE)hIl2Cpp + JIKECHFNKFL_GHPFKCHOFNN_PPAHBIGFFHM_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}
};
