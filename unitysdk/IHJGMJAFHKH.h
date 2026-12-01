#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKLLEHCHAKJ.h"
#include "unitysdk/PNOFJLNOIHH.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IHJGMJAFHKH_DKHCHOCFCHJ_OFFSET UNITYSDK_OFFSET(0x158B2A90)
#define IHJGMJAFHKH_OKHMHKJFOCC_OFFSET UNITYSDK_OFFSET(0x158B2A00)
#define IHJGMJAFHKH__CTOR_OFFSET UNITYSDK_OFFSET(0x158B2910)

inline static constexpr unsigned int IHJGMJAFHKH_TypeDefinitionIndex = 15640;

class IHJGMJAFHKH : public ::HKLLEHCHAKJ
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* DOPGMABELBM; // 0x48

	::System::Void _ctor(::PNOFJLNOIHH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PNOFJLNOIHH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IHJGMJAFHKH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 DKHCHOCFCHJ(::System::Int32 OFEBGLINCPL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IHJGMJAFHKH_DKHCHOCFCHJ_OFFSET))(this, OFEBGLINCPL);
	}

	::System::Void OKHMHKJFOCC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHJGMJAFHKH_OKHMHKJFOCC_OFFSET))(this);
	}
};
