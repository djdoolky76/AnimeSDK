#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OFEODGIEMHP;

#define PKPBBDALPCF_BPIALGLCDAN_GHFEPMKLCJL_OFFSET UNITYSDK_OFFSET(0x1C1A93D0)
#define PKPBBDALPCF_BPIALGLCDAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1A93C0)

inline static constexpr unsigned int PKPBBDALPCF_BPIALGLCDAN_TypeDefinitionIndex = 52560;

class PKPBBDALPCF_BPIALGLCDAN : public ::System::Object
{
public:
	::System::Int32 PKLLJJCNPHE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPBBDALPCF_BPIALGLCDAN__CTOR_OFFSET))(this);
	}

	::System::Boolean GHFEPMKLCJL(::OFEODGIEMHP* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::OFEODGIEMHP*))((::PBYTE)hIl2Cpp + PKPBBDALPCF_BPIALGLCDAN_GHFEPMKLCJL_OFFSET))(this, CLNKAKKJGIA);
	}
};
