#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIControllerContextBase; }

#define EBNKFBEHECF_PPAJNOOIILN_BIEECDNICJK_OFFSET UNITYSDK_OFFSET(0x160E3000)
#define EBNKFBEHECF_PPAJNOOIILN__CTOR_OFFSET UNITYSDK_OFFSET(0x160E2FF0)

inline static constexpr unsigned int EBNKFBEHECF_PPAJNOOIILN_TypeDefinitionIndex = 79160;

class EBNKFBEHECF_PPAJNOOIILN : public ::System::Object
{
public:
	::MoleMole::UIControllerContextBase* CPMGEMGIBAG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNKFBEHECF_PPAJNOOIILN__CTOR_OFFSET))(this);
	}

	::System::Void BIEECDNICJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNKFBEHECF_PPAJNOOIILN_BIEECDNICJK_OFFSET))(this);
	}
};
