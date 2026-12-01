#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NNOEKNOENGH.h"
#include "unitysdk/DPNLPKILMJM.h"
#include "unitysdk/INJJBKDGDJK.h"

#define BPAEBNFEDJP_ICFBGBGPBKF_OFFSET UNITYSDK_OFFSET(0x1E5C30B0)
#define BPAEBNFEDJP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1E5C3090)
#define BPAEBNFEDJP__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5C3070)

inline static constexpr unsigned int BPAEBNFEDJP_TypeDefinitionIndex = 97282;

class BPAEBNFEDJP
{
public:
	::System::Boolean ONDFLGKGPNH; // 0x10
	::System::Byte _padding0[0x3];
	::NNOEKNOENGH LMCIJBGPEFL; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPAEBNFEDJP__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Boolean LOKPLHPLAPE, ::NNOEKNOENGH KBCCLKCJPOA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::NNOEKNOENGH))((::PBYTE)hIl2Cpp + BPAEBNFEDJP__CTOR_1_OFFSET))(this, LOKPLHPLAPE, KBCCLKCJPOA);
	}

	::INJJBKDGDJK ICFBGBGPBKF(::DPNLPKILMJM& IPLFPALKGGO)
	{
		return ((::INJJBKDGDJK(*)(::PVOID, ::DPNLPKILMJM&))((::PBYTE)hIl2Cpp + BPAEBNFEDJP_ICFBGBGPBKF_OFFSET))(this, IPLFPALKGGO);
	}
};
