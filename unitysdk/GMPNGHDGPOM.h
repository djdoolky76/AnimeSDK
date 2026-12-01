#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDBGKBBPBHK.h"
#include "unitysdk/POHFHEDEPIP.h"

namespace UnityEngine { class RectTransform; }
template <typename T> class GANPOKIFOBM_1;

#define GMPNGHDGPOM_BDIPNCMOGFN_OFFSET UNITYSDK_OFFSET(0x1789A310)
#define GMPNGHDGPOM_DJHMJLLENBP_OFFSET UNITYSDK_OFFSET(0x1789A270)
#define GMPNGHDGPOM_INFFDFMCNFC_OFFSET UNITYSDK_OFFSET(0x1789A460)
#define GMPNGHDGPOM_KOGINABEBLF_OFFSET UNITYSDK_OFFSET(0x1789A3A0)
#define GMPNGHDGPOM_MHPABEKEIMD_OFFSET UNITYSDK_OFFSET(0x1789A4C0)
#define GMPNGHDGPOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1789A470)

inline static constexpr unsigned int GMPNGHDGPOM_TypeDefinitionIndex = 61527;

class GMPNGHDGPOM
{
public:
	::GANPOKIFOBM_1<::POHFHEDEPIP>* HPCDBAFOKGA; // 0x230

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMPNGHDGPOM__CTOR_OFFSET))(this);
	}

	::System::Boolean DJHMJLLENBP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GMPNGHDGPOM_DJHMJLLENBP_OFFSET))(this);
	}

	::UnityEngine::RectTransform* BDIPNCMOGFN()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMPNGHDGPOM_BDIPNCMOGFN_OFFSET))(this);
	}

	::GANPOKIFOBM_1<::POHFHEDEPIP>* KOGINABEBLF()
	{
		return ((::GANPOKIFOBM_1<::POHFHEDEPIP>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMPNGHDGPOM_KOGINABEBLF_OFFSET))(this);
	}

	::NDBGKBBPBHK INFFDFMCNFC()
	{
		return ((::NDBGKBBPBHK(*)(::PVOID))((::PBYTE)hIl2Cpp + GMPNGHDGPOM_INFFDFMCNFC_OFFSET))(this);
	}

	::POHFHEDEPIP MHPABEKEIMD()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + GMPNGHDGPOM_MHPABEKEIMD_OFFSET))(this);
	}
};
