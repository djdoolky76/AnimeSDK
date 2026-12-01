#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDBGKBBPBHK.h"
#include "unitysdk/POHFHEDEPIP.h"

namespace UnityEngine { class RectTransform; }
template <typename T> class GANPOKIFOBM_1;

#define IGMICLOABGJ_BDIPNCMOGFN_OFFSET UNITYSDK_OFFSET(0x1482FD90)
#define IGMICLOABGJ_DJHMJLLENBP_OFFSET UNITYSDK_OFFSET(0x1482FCF0)
#define IGMICLOABGJ_INFFDFMCNFC_OFFSET UNITYSDK_OFFSET(0x1482FEE0)
#define IGMICLOABGJ_KOGINABEBLF_OFFSET UNITYSDK_OFFSET(0x1482FE20)
#define IGMICLOABGJ_MHPABEKEIMD_OFFSET UNITYSDK_OFFSET(0x1482FF40)
#define IGMICLOABGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1482FEF0)

inline static constexpr unsigned int IGMICLOABGJ_TypeDefinitionIndex = 77843;

class IGMICLOABGJ
{
public:
	::GANPOKIFOBM_1<::POHFHEDEPIP>* HPCDBAFOKGA; // 0x230

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMICLOABGJ__CTOR_OFFSET))(this);
	}

	::System::Boolean DJHMJLLENBP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMICLOABGJ_DJHMJLLENBP_OFFSET))(this);
	}

	::UnityEngine::RectTransform* BDIPNCMOGFN()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMICLOABGJ_BDIPNCMOGFN_OFFSET))(this);
	}

	::GANPOKIFOBM_1<::POHFHEDEPIP>* KOGINABEBLF()
	{
		return ((::GANPOKIFOBM_1<::POHFHEDEPIP>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMICLOABGJ_KOGINABEBLF_OFFSET))(this);
	}

	::NDBGKBBPBHK INFFDFMCNFC()
	{
		return ((::NDBGKBBPBHK(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMICLOABGJ_INFFDFMCNFC_OFFSET))(this);
	}

	::POHFHEDEPIP MHPABEKEIMD()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMICLOABGJ_MHPABEKEIMD_OFFSET))(this);
	}
};
