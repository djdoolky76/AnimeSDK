#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDBGKBBPBHK.h"
#include "unitysdk/POHFHEDEPIP.h"
#include "unitysdk/UnityEngine/Vector3.h"

template <typename T> class GANPOKIFOBM_1;
template <typename T> class PGMHFOFPNIN_1;

#define IGOLAMBNKEM_HEAAFAIJPCM_OFFSET UNITYSDK_OFFSET(0x18E09400)
#define IGOLAMBNKEM_INFFDFMCNFC_OFFSET UNITYSDK_OFFSET(0x18E08FA0)
#define IGOLAMBNKEM_KOGINABEBLF_OFFSET UNITYSDK_OFFSET(0x18E08FB0)
#define IGOLAMBNKEM_NFDBPJPCBKE_OFFSET UNITYSDK_OFFSET(0x18E08F80)
#define IGOLAMBNKEM_PNNIEINPGNH_OFFSET UNITYSDK_OFFSET(0x18E08F90)
#define IGOLAMBNKEM__CTOR_OFFSET UNITYSDK_OFFSET(0x18E093B0)

inline static constexpr unsigned int IGOLAMBNKEM_TypeDefinitionIndex = 67554;

class IGOLAMBNKEM
{
public:
	::PGMHFOFPNIN_1<::UnityEngine::Vector3>* JGDFGJILEPD; // 0x230
	::PGMHFOFPNIN_1<::System::Single>* HHLNNGJJEAE; // 0x238
	::GANPOKIFOBM_1<::POHFHEDEPIP>* HPCDBAFOKGA; // 0x240

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGOLAMBNKEM__CTOR_OFFSET))(this);
	}

	::System::Boolean NFDBPJPCBKE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IGOLAMBNKEM_NFDBPJPCBKE_OFFSET))(this);
	}

	::System::Boolean PNNIEINPGNH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IGOLAMBNKEM_PNNIEINPGNH_OFFSET))(this);
	}

	::NDBGKBBPBHK INFFDFMCNFC()
	{
		return ((::NDBGKBBPBHK(*)(::PVOID))((::PBYTE)hIl2Cpp + IGOLAMBNKEM_INFFDFMCNFC_OFFSET))(this);
	}

	::GANPOKIFOBM_1<::POHFHEDEPIP>* KOGINABEBLF()
	{
		return ((::GANPOKIFOBM_1<::POHFHEDEPIP>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGOLAMBNKEM_KOGINABEBLF_OFFSET))(this);
	}

	::POHFHEDEPIP HEAAFAIJPCM()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + IGOLAMBNKEM_HEAAFAIJPCM_OFFSET))(this);
	}
};
