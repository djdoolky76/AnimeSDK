#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Renderer; }

#define HADCJGMJOJC_BEEJOBPMJOK_OFFSET UNITYSDK_OFFSET(0x13028810)
#define HADCJGMJOJC_BKFLNCFFDKM_OFFSET UNITYSDK_OFFSET(0x13028860)
#define HADCJGMJOJC_HBCNOBHNKKC_OFFSET UNITYSDK_OFFSET(0x13028880)
#define HADCJGMJOJC_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x130287D0)
#define HADCJGMJOJC_KLBHPCBDNEB_OFFSET UNITYSDK_OFFSET(0x13028870)
#define HADCJGMJOJC__CTOR_OFFSET UNITYSDK_OFFSET(0x130287C0)

inline static constexpr unsigned int HADCJGMJOJC_TypeDefinitionIndex = 44452;

class HADCJGMJOJC : public ::System::Object
{
public:
	::UnityEngine::Renderer* IFNGPGPKJKF; // 0x10
	::System::Int32 JGEPCIMLLKM; // 0x18
	::System::Int32 _BHCHOMCLIHP_k__BackingField; // 0x1C

	::System::Void _ctor(::UnityEngine::Renderer* IAGGGPHODLN, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Int32))((::PBYTE)hIl2Cpp + HADCJGMJOJC__CTOR_OFFSET))(this, IAGGGPHODLN, BIOCAHKFBAA);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HADCJGMJOJC_HGIACFPEPKO_OFFSET))(this);
	}

	::System::Boolean BEEJOBPMJOK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HADCJGMJOJC_BEEJOBPMJOK_OFFSET))(this);
	}

	::System::Int32 BKFLNCFFDKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HADCJGMJOJC_BKFLNCFFDKM_OFFSET))(this);
	}

	::System::Void KLBHPCBDNEB(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HADCJGMJOJC_KLBHPCBDNEB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HBCNOBHNKKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HADCJGMJOJC_HBCNOBHNKKC_OFFSET))(this);
	}
};
