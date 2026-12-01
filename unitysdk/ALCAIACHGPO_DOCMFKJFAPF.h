#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BHLCPIMJBHJ;
class DEEBKGGBPBD;

#define ALCAIACHGPO_DOCMFKJFAPF_EGANHEGKLAF_OFFSET UNITYSDK_OFFSET(0x18D9C190)
#define ALCAIACHGPO_DOCMFKJFAPF__CTOR_OFFSET UNITYSDK_OFFSET(0x18D9C180)

inline static constexpr unsigned int ALCAIACHGPO_DOCMFKJFAPF_TypeDefinitionIndex = 47531;

class ALCAIACHGPO_DOCMFKJFAPF : public ::System::Object
{
public:
	::BHLCPIMJBHJ* HFPALBLPPOO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALCAIACHGPO_DOCMFKJFAPF__CTOR_OFFSET))(this);
	}

	::System::Boolean EGANHEGKLAF(::DEEBKGGBPBD* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::DEEBKGGBPBD*))((::PBYTE)hIl2Cpp + ALCAIACHGPO_DOCMFKJFAPF_EGANHEGKLAF_OFFSET))(this, CLNKAKKJGIA);
	}
};
