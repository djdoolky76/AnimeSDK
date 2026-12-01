#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define OKBCEBBHAKJ_EFPHGKGFGDF_OFFSET UNITYSDK_OFFSET(0x398B50)
#define OKBCEBBHAKJ_KLOIOCDONJE_OFFSET UNITYSDK_OFFSET(0x398D50)
#define OKBCEBBHAKJ_MEHLPLECCBE_OFFSET UNITYSDK_OFFSET(0x86C8F0)
#define OKBCEBBHAKJ_OFMDMNLCEFN_OFFSET UNITYSDK_OFFSET(0x49AFC0)

inline static constexpr unsigned int OKBCEBBHAKJ_TypeDefinitionIndex = 51544;

struct alignas(4) OKBCEBBHAKJ
{
	::System::Boolean _PLKIMANJLEA_k__BackingField; // 0x10
	::System::Boolean _FEPEAIEAHGD_k__BackingField; // 0x11

	::System::Void EFPHGKGFGDF(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OKBCEBBHAKJ_EFPHGKGFGDF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean OFMDMNLCEFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBCEBBHAKJ_OFMDMNLCEFN_OFFSET))(this);
	}

	::System::Void MEHLPLECCBE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OKBCEBBHAKJ_MEHLPLECCBE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean KLOIOCDONJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBCEBBHAKJ_KLOIOCDONJE_OFFSET))(this);
	}
};
