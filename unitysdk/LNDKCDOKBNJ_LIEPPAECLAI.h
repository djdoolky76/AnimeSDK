#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LNDKCDOKBNJ_MHPLKEFFEOI;

#define LNDKCDOKBNJ_LIEPPAECLAI_JJFIAOPJKCI_OFFSET UNITYSDK_OFFSET(0x1D58C880)
#define LNDKCDOKBNJ_LIEPPAECLAI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D58C870)

inline static constexpr unsigned int LNDKCDOKBNJ_LIEPPAECLAI_TypeDefinitionIndex = 77492;

class LNDKCDOKBNJ_LIEPPAECLAI : public ::System::Object
{
public:
	::System::Int32 JIAIBNOGAHG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNDKCDOKBNJ_LIEPPAECLAI__CTOR_OFFSET))(this);
	}

	::System::Boolean JJFIAOPJKCI(::LNDKCDOKBNJ_MHPLKEFFEOI* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::LNDKCDOKBNJ_MHPLKEFFEOI*))((::PBYTE)hIl2Cpp + LNDKCDOKBNJ_LIEPPAECLAI_JJFIAOPJKCI_OFFSET))(this, PHHDCIKMJBO);
	}
};
