#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace System { class Action; }

#define PNNJLMFIFJF_FMOEBNEOAMH_DHNGCPMJJHA_OFFSET UNITYSDK_OFFSET(0x1E18D550)
#define PNNJLMFIFJF_FMOEBNEOAMH__CTOR_OFFSET UNITYSDK_OFFSET(0x1E18D540)

inline static constexpr unsigned int PNNJLMFIFJF_FMOEBNEOAMH_TypeDefinitionIndex = 88190;

class PNNJLMFIFJF_FMOEBNEOAMH : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_FMOEBNEOAMH__CTOR_OFFSET))(this);
	}

	::System::Void DHNGCPMJJHA(::ConfigModuleLib::Runtime::LoadOpHandle OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadOpHandle))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_FMOEBNEOAMH_DHNGCPMJJHA_OFFSET))(this, OOFOCBNMLHG);
	}
};
