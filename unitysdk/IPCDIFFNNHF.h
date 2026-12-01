#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDBGKBBPBHK.h"
#include "unitysdk/POHFHEDEPIP.h"

namespace UnityEngine { class RectTransform; }
template <typename T> class GANPOKIFOBM_1;

#define IPCDIFFNNHF_BDIPNCMOGFN_OFFSET UNITYSDK_OFFSET(0x1A167BB0)
#define IPCDIFFNNHF_DJHMJLLENBP_OFFSET UNITYSDK_OFFSET(0x1A167B10)
#define IPCDIFFNNHF_INFFDFMCNFC_OFFSET UNITYSDK_OFFSET(0x1A167D00)
#define IPCDIFFNNHF_KOGINABEBLF_OFFSET UNITYSDK_OFFSET(0x1A167C40)
#define IPCDIFFNNHF_MHPABEKEIMD_OFFSET UNITYSDK_OFFSET(0x1A167D60)
#define IPCDIFFNNHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1A167D10)

inline static constexpr unsigned int IPCDIFFNNHF_TypeDefinitionIndex = 80162;

class IPCDIFFNNHF
{
public:
	::GANPOKIFOBM_1<::POHFHEDEPIP>* HPCDBAFOKGA; // 0x230

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPCDIFFNNHF__CTOR_OFFSET))(this);
	}

	::System::Boolean DJHMJLLENBP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPCDIFFNNHF_DJHMJLLENBP_OFFSET))(this);
	}

	::UnityEngine::RectTransform* BDIPNCMOGFN()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPCDIFFNNHF_BDIPNCMOGFN_OFFSET))(this);
	}

	::GANPOKIFOBM_1<::POHFHEDEPIP>* KOGINABEBLF()
	{
		return ((::GANPOKIFOBM_1<::POHFHEDEPIP>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPCDIFFNNHF_KOGINABEBLF_OFFSET))(this);
	}

	::NDBGKBBPBHK INFFDFMCNFC()
	{
		return ((::NDBGKBBPBHK(*)(::PVOID))((::PBYTE)hIl2Cpp + IPCDIFFNNHF_INFFDFMCNFC_OFFSET))(this);
	}

	::POHFHEDEPIP MHPABEKEIMD()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + IPCDIFFNNHF_MHPABEKEIMD_OFFSET))(this);
	}
};
