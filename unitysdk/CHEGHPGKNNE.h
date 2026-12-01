#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDBGKBBPBHK.h"
#include "unitysdk/POHFHEDEPIP.h"

namespace UnityEngine { class RectTransform; }
template <typename T> class GANPOKIFOBM_1;

#define CHEGHPGKNNE_BDIPNCMOGFN_OFFSET UNITYSDK_OFFSET(0x1B599E00)
#define CHEGHPGKNNE_DJHMJLLENBP_OFFSET UNITYSDK_OFFSET(0x1B599D60)
#define CHEGHPGKNNE_INFFDFMCNFC_OFFSET UNITYSDK_OFFSET(0x1B599F50)
#define CHEGHPGKNNE_KOGINABEBLF_OFFSET UNITYSDK_OFFSET(0x1B599E90)
#define CHEGHPGKNNE_MHPABEKEIMD_OFFSET UNITYSDK_OFFSET(0x1B599FB0)
#define CHEGHPGKNNE__CTOR_OFFSET UNITYSDK_OFFSET(0x1B599F60)

inline static constexpr unsigned int CHEGHPGKNNE_TypeDefinitionIndex = 84693;

class CHEGHPGKNNE
{
public:
	::GANPOKIFOBM_1<::POHFHEDEPIP>* HPCDBAFOKGA; // 0x230

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEGHPGKNNE__CTOR_OFFSET))(this);
	}

	::System::Boolean DJHMJLLENBP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEGHPGKNNE_DJHMJLLENBP_OFFSET))(this);
	}

	::UnityEngine::RectTransform* BDIPNCMOGFN()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEGHPGKNNE_BDIPNCMOGFN_OFFSET))(this);
	}

	::GANPOKIFOBM_1<::POHFHEDEPIP>* KOGINABEBLF()
	{
		return ((::GANPOKIFOBM_1<::POHFHEDEPIP>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEGHPGKNNE_KOGINABEBLF_OFFSET))(this);
	}

	::NDBGKBBPBHK INFFDFMCNFC()
	{
		return ((::NDBGKBBPBHK(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEGHPGKNNE_INFFDFMCNFC_OFFSET))(this);
	}

	::POHFHEDEPIP MHPABEKEIMD()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEGHPGKNNE_MHPABEKEIMD_OFFSET))(this);
	}
};
