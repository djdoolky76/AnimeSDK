#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDBGKBBPBHK.h"
#include "unitysdk/POHFHEDEPIP.h"

namespace UnityEngine { class RectTransform; }
template <typename T> class GANPOKIFOBM_1;

#define OKCLFBBDMGF_BDIPNCMOGFN_OFFSET UNITYSDK_OFFSET(0x14D2F6D0)
#define OKCLFBBDMGF_DJHMJLLENBP_OFFSET UNITYSDK_OFFSET(0x14D2F630)
#define OKCLFBBDMGF_INFFDFMCNFC_OFFSET UNITYSDK_OFFSET(0x14D2F820)
#define OKCLFBBDMGF_KOGINABEBLF_OFFSET UNITYSDK_OFFSET(0x14D2F760)
#define OKCLFBBDMGF_MHPABEKEIMD_OFFSET UNITYSDK_OFFSET(0x14D2F880)
#define OKCLFBBDMGF__CTOR_OFFSET UNITYSDK_OFFSET(0x14D2F830)

inline static constexpr unsigned int OKCLFBBDMGF_TypeDefinitionIndex = 94905;

class OKCLFBBDMGF
{
public:
	::GANPOKIFOBM_1<::POHFHEDEPIP>* HPCDBAFOKGA; // 0x230

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCLFBBDMGF__CTOR_OFFSET))(this);
	}

	::System::Boolean DJHMJLLENBP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCLFBBDMGF_DJHMJLLENBP_OFFSET))(this);
	}

	::UnityEngine::RectTransform* BDIPNCMOGFN()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCLFBBDMGF_BDIPNCMOGFN_OFFSET))(this);
	}

	::GANPOKIFOBM_1<::POHFHEDEPIP>* KOGINABEBLF()
	{
		return ((::GANPOKIFOBM_1<::POHFHEDEPIP>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCLFBBDMGF_KOGINABEBLF_OFFSET))(this);
	}

	::NDBGKBBPBHK INFFDFMCNFC()
	{
		return ((::NDBGKBBPBHK(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCLFBBDMGF_INFFDFMCNFC_OFFSET))(this);
	}

	::POHFHEDEPIP MHPABEKEIMD()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCLFBBDMGF_MHPABEKEIMD_OFFSET))(this);
	}
};
