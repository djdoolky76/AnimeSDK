#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGOIFBHDMHF_PMFACCPFEAK.h"

namespace NodeGraph::MainCity { class NavigateContainer; }

#define FELJIAMBLPA_LEPAJBPAGDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1348B8C0)

inline static constexpr unsigned int FELJIAMBLPA_LEPAJBPAGDE_TypeDefinitionIndex = 77319;

class FELJIAMBLPA_LEPAJBPAGDE : public ::PGOIFBHDMHF_PMFACCPFEAK
{
public:
	::NodeGraph::MainCity::NavigateContainer* HNFGAHNFFNI; // 0x58
	::System::Int32 LLGBMMKCCOH; // 0x60
	::System::Boolean JDAMAJEPCIP; // 0x64
	::System::Boolean FLNBONOKPDJ; // 0x65
	::System::Byte _padding0[0x2];
	::System::Int32 OHKPMHFPAMD; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FELJIAMBLPA_LEPAJBPAGDE__CTOR_OFFSET))(this);
	}
};
