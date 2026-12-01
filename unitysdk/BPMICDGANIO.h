#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDBGKBBPBHK.h"
#include "unitysdk/POHFHEDEPIP.h"

namespace UnityEngine { class RectTransform; }
template <typename T> class GANPOKIFOBM_1;

#define BPMICDGANIO_BDIPNCMOGFN_OFFSET UNITYSDK_OFFSET(0x18481010)
#define BPMICDGANIO_DAGEFLGCHHH_OFFSET UNITYSDK_OFFSET(0x184811C0)
#define BPMICDGANIO_INFFDFMCNFC_OFFSET UNITYSDK_OFFSET(0x18481160)
#define BPMICDGANIO_KOGINABEBLF_OFFSET UNITYSDK_OFFSET(0x184810A0)
#define BPMICDGANIO__CTOR_OFFSET UNITYSDK_OFFSET(0x18481170)

inline static constexpr unsigned int BPMICDGANIO_TypeDefinitionIndex = 91615;

class BPMICDGANIO
{
public:
	::GANPOKIFOBM_1<::POHFHEDEPIP>* HPCDBAFOKGA; // 0x230

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPMICDGANIO__CTOR_OFFSET))(this);
	}

	::UnityEngine::RectTransform* BDIPNCMOGFN()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPMICDGANIO_BDIPNCMOGFN_OFFSET))(this);
	}

	::GANPOKIFOBM_1<::POHFHEDEPIP>* KOGINABEBLF()
	{
		return ((::GANPOKIFOBM_1<::POHFHEDEPIP>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPMICDGANIO_KOGINABEBLF_OFFSET))(this);
	}

	::NDBGKBBPBHK INFFDFMCNFC()
	{
		return ((::NDBGKBBPBHK(*)(::PVOID))((::PBYTE)hIl2Cpp + BPMICDGANIO_INFFDFMCNFC_OFFSET))(this);
	}

	::POHFHEDEPIP DAGEFLGCHHH()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + BPMICDGANIO_DAGEFLGCHHH_OFFSET))(this);
	}
};
