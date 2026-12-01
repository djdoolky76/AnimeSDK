#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDBGKBBPBHK.h"
#include "unitysdk/POHFHEDEPIP.h"

namespace UnityEngine { class RectTransform; }
template <typename T> class GANPOKIFOBM_1;

#define EOJCMJFKCIL_BDIPNCMOGFN_OFFSET UNITYSDK_OFFSET(0x17738130)
#define EOJCMJFKCIL_DJHMJLLENBP_OFFSET UNITYSDK_OFFSET(0x17738090)
#define EOJCMJFKCIL_INFFDFMCNFC_OFFSET UNITYSDK_OFFSET(0x17738280)
#define EOJCMJFKCIL_KOGINABEBLF_OFFSET UNITYSDK_OFFSET(0x177381C0)
#define EOJCMJFKCIL_MHPABEKEIMD_OFFSET UNITYSDK_OFFSET(0x177382E0)
#define EOJCMJFKCIL__CTOR_OFFSET UNITYSDK_OFFSET(0x17738290)

inline static constexpr unsigned int EOJCMJFKCIL_TypeDefinitionIndex = 66321;

class EOJCMJFKCIL
{
public:
	::GANPOKIFOBM_1<::POHFHEDEPIP>* HPCDBAFOKGA; // 0x230

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOJCMJFKCIL__CTOR_OFFSET))(this);
	}

	::System::Boolean DJHMJLLENBP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EOJCMJFKCIL_DJHMJLLENBP_OFFSET))(this);
	}

	::UnityEngine::RectTransform* BDIPNCMOGFN()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOJCMJFKCIL_BDIPNCMOGFN_OFFSET))(this);
	}

	::GANPOKIFOBM_1<::POHFHEDEPIP>* KOGINABEBLF()
	{
		return ((::GANPOKIFOBM_1<::POHFHEDEPIP>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOJCMJFKCIL_KOGINABEBLF_OFFSET))(this);
	}

	::NDBGKBBPBHK INFFDFMCNFC()
	{
		return ((::NDBGKBBPBHK(*)(::PVOID))((::PBYTE)hIl2Cpp + EOJCMJFKCIL_INFFDFMCNFC_OFFSET))(this);
	}

	::POHFHEDEPIP MHPABEKEIMD()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + EOJCMJFKCIL_MHPABEKEIMD_OFFSET))(this);
	}
};
