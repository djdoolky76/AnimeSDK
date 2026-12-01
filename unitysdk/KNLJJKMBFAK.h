#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DGMEDIHDJJL.h"

class EGIGINPJPDE;
class FCACDKNBPBG;
class FELELJHEEJI;

#define KNLJJKMBFAK_AHNONBAOGFP_OFFSET UNITYSDK_OFFSET(0x21401470)
#define KNLJJKMBFAK_IOPKCPHDIGB_OFFSET UNITYSDK_OFFSET(0x21401800)
#define KNLJJKMBFAK__CTOR_OFFSET UNITYSDK_OFFSET(0x214017F0)

inline static constexpr unsigned int KNLJJKMBFAK_TypeDefinitionIndex = 98975;

class KNLJJKMBFAK : public ::DGMEDIHDJJL
{
public:
	::FCACDKNBPBG* KOGDJEPKHBB; // 0x90
	::FELELJHEEJI* BDBALJFMIIF; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNLJJKMBFAK__CTOR_OFFSET))(this);
	}

	::System::Void AHNONBAOGFP(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + KNLJJKMBFAK_AHNONBAOGFP_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void IOPKCPHDIGB(::EGIGINPJPDE* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + KNLJJKMBFAK_IOPKCPHDIGB_OFFSET))(this, JHCNJMPAMGC);
	}
};
