#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define PMHIJKALCGJ_OLMLMPCDOPB_EGHGPHLBPDA_OFFSET UNITYSDK_OFFSET(0x14A9F7C0)
#define PMHIJKALCGJ_OLMLMPCDOPB__CTOR_OFFSET UNITYSDK_OFFSET(0x14A9F7B0)

inline static constexpr unsigned int PMHIJKALCGJ_OLMLMPCDOPB_TypeDefinitionIndex = 93748;

class PMHIJKALCGJ_OLMLMPCDOPB : public ::System::Object
{
public:
	::System::Action_1<::System::Object*>* ONADCGAAPKK; // 0x10
	::System::Int32 CJJGIGBDGFE; // 0x18
	::System::Boolean PFOFGMLJHFP; // 0x1C
	::System::Byte _padding0[0x3];
	::System::UInt32 OAEODFBHFPO; // 0x20
	::System::Int32 CKAIIPBKCMH; // 0x24
	::System::Int32 HLOPFNBAMGI; // 0x28
	::System::Int32 PPGHCGCBBCB; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMHIJKALCGJ_OLMLMPCDOPB__CTOR_OFFSET))(this);
	}

	::System::Boolean EGHGPHLBPDA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PMHIJKALCGJ_OLMLMPCDOPB_EGHGPHLBPDA_OFFSET))(this);
	}
};
