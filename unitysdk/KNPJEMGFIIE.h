#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDBGKBBPBHK.h"
#include "unitysdk/POHFHEDEPIP.h"

namespace UnityEngine { class RectTransform; }
template <typename T> class GANPOKIFOBM_1;

#define KNPJEMGFIIE_BDIPNCMOGFN_OFFSET UNITYSDK_OFFSET(0x17F4BEE0)
#define KNPJEMGFIIE_DJHMJLLENBP_OFFSET UNITYSDK_OFFSET(0x17F4BE40)
#define KNPJEMGFIIE_INFFDFMCNFC_OFFSET UNITYSDK_OFFSET(0x17F4C030)
#define KNPJEMGFIIE_KOGINABEBLF_OFFSET UNITYSDK_OFFSET(0x17F4BF70)
#define KNPJEMGFIIE_MHPABEKEIMD_OFFSET UNITYSDK_OFFSET(0x17F4C090)
#define KNPJEMGFIIE__CTOR_OFFSET UNITYSDK_OFFSET(0x17F4C040)

inline static constexpr unsigned int KNPJEMGFIIE_TypeDefinitionIndex = 70251;

class KNPJEMGFIIE
{
public:
	::GANPOKIFOBM_1<::POHFHEDEPIP>* HPCDBAFOKGA; // 0x230

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPJEMGFIIE__CTOR_OFFSET))(this);
	}

	::System::Boolean DJHMJLLENBP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPJEMGFIIE_DJHMJLLENBP_OFFSET))(this);
	}

	::UnityEngine::RectTransform* BDIPNCMOGFN()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPJEMGFIIE_BDIPNCMOGFN_OFFSET))(this);
	}

	::GANPOKIFOBM_1<::POHFHEDEPIP>* KOGINABEBLF()
	{
		return ((::GANPOKIFOBM_1<::POHFHEDEPIP>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPJEMGFIIE_KOGINABEBLF_OFFSET))(this);
	}

	::NDBGKBBPBHK INFFDFMCNFC()
	{
		return ((::NDBGKBBPBHK(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPJEMGFIIE_INFFDFMCNFC_OFFSET))(this);
	}

	::POHFHEDEPIP MHPABEKEIMD()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPJEMGFIIE_MHPABEKEIMD_OFFSET))(this);
	}
};
