#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace System { class Action; }

#define NFGAHHONLEM_EOOCKKCJPAA_COAFGNOJLGF_OFFSET UNITYSDK_OFFSET(0x137CBFC0)
#define NFGAHHONLEM_EOOCKKCJPAA__CTOR_OFFSET UNITYSDK_OFFSET(0x137CBFB0)

inline static constexpr unsigned int NFGAHHONLEM_EOOCKKCJPAA_TypeDefinitionIndex = 50727;

class NFGAHHONLEM_EOOCKKCJPAA : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFGAHHONLEM_EOOCKKCJPAA__CTOR_OFFSET))(this);
	}

	::System::Void COAFGNOJLGF(::ConfigModuleLib::Runtime::LoadOpHandle OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadOpHandle))((::PBYTE)hIl2Cpp + NFGAHHONLEM_EOOCKKCJPAA_COAFGNOJLGF_OFFSET))(this, OOFOCBNMLHG);
	}
};
