#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDBGKBBPBHK.h"
#include "unitysdk/POHFHEDEPIP.h"
#include "unitysdk/UnityEngine/Vector3.h"

template <typename T> class GANPOKIFOBM_1;
template <typename T> class PGMHFOFPNIN_1;

#define IHPAFBBGAEH_HEAAFAIJPCM_OFFSET UNITYSDK_OFFSET(0x14832E80)
#define IHPAFBBGAEH_INFFDFMCNFC_OFFSET UNITYSDK_OFFSET(0x14832B60)
#define IHPAFBBGAEH_KOGINABEBLF_OFFSET UNITYSDK_OFFSET(0x14832B70)
#define IHPAFBBGAEH_NFDBPJPCBKE_OFFSET UNITYSDK_OFFSET(0x14832B40)
#define IHPAFBBGAEH_PNNIEINPGNH_OFFSET UNITYSDK_OFFSET(0x14832B50)
#define IHPAFBBGAEH__CTOR_OFFSET UNITYSDK_OFFSET(0x14832E30)

inline static constexpr unsigned int IHPAFBBGAEH_TypeDefinitionIndex = 92100;

class IHPAFBBGAEH
{
public:
	::GANPOKIFOBM_1<::POHFHEDEPIP>* HPCDBAFOKGA; // 0x230
	::PGMHFOFPNIN_1<::UnityEngine::Vector3>* JGDFGJILEPD; // 0x238
	::PGMHFOFPNIN_1<::System::Single>* HHLNNGJJEAE; // 0x240

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPAFBBGAEH__CTOR_OFFSET))(this);
	}

	::System::Boolean NFDBPJPCBKE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPAFBBGAEH_NFDBPJPCBKE_OFFSET))(this);
	}

	::System::Boolean PNNIEINPGNH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPAFBBGAEH_PNNIEINPGNH_OFFSET))(this);
	}

	::NDBGKBBPBHK INFFDFMCNFC()
	{
		return ((::NDBGKBBPBHK(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPAFBBGAEH_INFFDFMCNFC_OFFSET))(this);
	}

	::GANPOKIFOBM_1<::POHFHEDEPIP>* KOGINABEBLF()
	{
		return ((::GANPOKIFOBM_1<::POHFHEDEPIP>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPAFBBGAEH_KOGINABEBLF_OFFSET))(this);
	}

	::POHFHEDEPIP HEAAFAIJPCM()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPAFBBGAEH_HEAAFAIJPCM_OFFSET))(this);
	}
};
