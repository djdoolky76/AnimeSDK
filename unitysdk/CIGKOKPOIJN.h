#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDBGKBBPBHK.h"
#include "unitysdk/POHFHEDEPIP.h"

namespace UnityEngine { class RectTransform; }
template <typename T> class GANPOKIFOBM_1;

#define CIGKOKPOIJN_BDIPNCMOGFN_OFFSET UNITYSDK_OFFSET(0x13949FC0)
#define CIGKOKPOIJN_DJHMJLLENBP_OFFSET UNITYSDK_OFFSET(0x13949F20)
#define CIGKOKPOIJN_INFFDFMCNFC_OFFSET UNITYSDK_OFFSET(0x1394A110)
#define CIGKOKPOIJN_KOGINABEBLF_OFFSET UNITYSDK_OFFSET(0x1394A050)
#define CIGKOKPOIJN_MHPABEKEIMD_OFFSET UNITYSDK_OFFSET(0x1394A170)
#define CIGKOKPOIJN__CTOR_OFFSET UNITYSDK_OFFSET(0x1394A120)

inline static constexpr unsigned int CIGKOKPOIJN_TypeDefinitionIndex = 87883;

class CIGKOKPOIJN
{
public:
	::GANPOKIFOBM_1<::POHFHEDEPIP>* HPCDBAFOKGA; // 0x230

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGKOKPOIJN__CTOR_OFFSET))(this);
	}

	::System::Boolean DJHMJLLENBP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGKOKPOIJN_DJHMJLLENBP_OFFSET))(this);
	}

	::UnityEngine::RectTransform* BDIPNCMOGFN()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGKOKPOIJN_BDIPNCMOGFN_OFFSET))(this);
	}

	::GANPOKIFOBM_1<::POHFHEDEPIP>* KOGINABEBLF()
	{
		return ((::GANPOKIFOBM_1<::POHFHEDEPIP>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGKOKPOIJN_KOGINABEBLF_OFFSET))(this);
	}

	::NDBGKBBPBHK INFFDFMCNFC()
	{
		return ((::NDBGKBBPBHK(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGKOKPOIJN_INFFDFMCNFC_OFFSET))(this);
	}

	::POHFHEDEPIP MHPABEKEIMD()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGKOKPOIJN_MHPABEKEIMD_OFFSET))(this);
	}
};
