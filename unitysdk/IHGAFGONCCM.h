#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNIHOJJEEHC.h"
#include "unitysdk/System/Object.h"

#define IHGAFGONCCM_IFFPNHFPLDA_OFFSET UNITYSDK_OFFSET(0x1CB31E70)
#define IHGAFGONCCM_IPKPNFOPEBD_OFFSET UNITYSDK_OFFSET(0x1CB31EC0)
#define IHGAFGONCCM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB31EB0)

inline static constexpr unsigned int IHGAFGONCCM_TypeDefinitionIndex = 83320;

class IHGAFGONCCM : public ::System::Object
{
public:
	::GNIHOJJEEHC _NKIANKGIGPI_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHGAFGONCCM__CTOR_OFFSET))(this);
	}

	::GNIHOJJEEHC IFFPNHFPLDA()
	{
		return ((::GNIHOJJEEHC(*)(::PVOID))((::PBYTE)hIl2Cpp + IHGAFGONCCM_IFFPNHFPLDA_OFFSET))(this);
	}

	::System::Void IPKPNFOPEBD(::GNIHOJJEEHC HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GNIHOJJEEHC))((::PBYTE)hIl2Cpp + IHGAFGONCCM_IPKPNFOPEBD_OFFSET))(this, HNKPIJBBEMN);
	}
};
