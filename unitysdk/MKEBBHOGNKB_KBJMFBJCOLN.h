#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EOBENLEFKGP;

#define MKEBBHOGNKB_KBJMFBJCOLN_CEMEIPHJECP_OFFSET UNITYSDK_OFFSET(0x1E7A8E90)
#define MKEBBHOGNKB_KBJMFBJCOLN__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7A8E80)

inline static constexpr unsigned int MKEBBHOGNKB_KBJMFBJCOLN_TypeDefinitionIndex = 11102;

class MKEBBHOGNKB_KBJMFBJCOLN : public ::System::Object
{
public:
	::System::Int32 EAIKFGIONFF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKEBBHOGNKB_KBJMFBJCOLN__CTOR_OFFSET))(this);
	}

	::System::Boolean CEMEIPHJECP(::EOBENLEFKGP* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::EOBENLEFKGP*))((::PBYTE)hIl2Cpp + MKEBBHOGNKB_KBJMFBJCOLN_CEMEIPHJECP_OFFSET))(this, CLNKAKKJGIA);
	}
};
