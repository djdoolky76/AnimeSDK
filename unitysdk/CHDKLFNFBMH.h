#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFKFPBAIIJO.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/BOJJFIKKJPO.h"

class MFMJJPPCBLI;

#define CHDKLFNFBMH_BNIENMJELPF_OFFSET UNITYSDK_OFFSET(0x17AE26B0)
#define CHDKLFNFBMH_KBFBBCGFPIH_OFFSET UNITYSDK_OFFSET(0x17AE26C0)
#define CHDKLFNFBMH_LFFCOHDGEOC_OFFSET UNITYSDK_OFFSET(0x17AE26A0)
#define CHDKLFNFBMH_LIMGOAHGEIE_OFFSET UNITYSDK_OFFSET(0x17AE2690)
#define CHDKLFNFBMH__CTOR_OFFSET UNITYSDK_OFFSET(0x17AE2680)

inline static constexpr unsigned int CHDKLFNFBMH_TypeDefinitionIndex = 11261;

class CHDKLFNFBMH : public ::BFKFPBAIIJO
{
public:
	::System::Boolean _KLDPJBIMCHL_k__BackingField; // 0x70
	::System::Byte _padding0[0x3];
	::System::ValueTuple_2<::System::Int32, ::System::Int32> _EDDHLNHPMCF_k__BackingField; // 0x74

	::System::Void _ctor(::BOJJFIKKJPO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BOJJFIKKJPO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CHDKLFNFBMH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void LIMGOAHGEIE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHDKLFNFBMH_LIMGOAHGEIE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LFFCOHDGEOC(::System::ValueTuple_2<::System::Int32, ::System::Int32> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::ValueTuple_2<::System::Int32, ::System::Int32>))((::PBYTE)hIl2Cpp + CHDKLFNFBMH_LFFCOHDGEOC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::ValueTuple_2<::System::Int32, ::System::Int32> BNIENMJELPF()
	{
		return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + CHDKLFNFBMH_BNIENMJELPF_OFFSET))(this);
	}

	::System::Boolean KBFBBCGFPIH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHDKLFNFBMH_KBFBBCGFPIH_OFFSET))(this);
	}
};
