#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KKHIFPLMFJB.h"
#include "unitysdk/PPECIAAHFJG.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define LFEELCDDEME_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x177244B0)
#define LFEELCDDEME_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17724490)
#define LFEELCDDEME_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x177244A0)
#define LFEELCDDEME_OMBJAEHMHNG_OFFSET UNITYSDK_OFFSET(0x177245A0)
#define LFEELCDDEME__CTOR_OFFSET UNITYSDK_OFFSET(0x17724480)

inline static constexpr unsigned int LFEELCDDEME_TypeDefinitionIndex = 14177;

class LFEELCDDEME : public ::System::Object
{
public:
	::System::Nullable_1<::PPECIAAHFJG> BAIEDKKCOKN; // 0x10
	::System::Byte _padding0[0x10];
	::KKHIFPLMFJB PCKGGOHFLAO; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::Byte FAENICJPIJI; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42

	::System::Void _ctor(::KKHIFPLMFJB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KKHIFPLMFJB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LFEELCDDEME__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LFEELCDDEME_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFEELCDDEME_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFEELCDDEME_DJOBENINBLG_OFFSET))(this);
	}

	::PPECIAAHFJG OMBJAEHMHNG()
	{
		return ((::PPECIAAHFJG(*)(::PVOID))((::PBYTE)hIl2Cpp + LFEELCDDEME_OMBJAEHMHNG_OFFSET))(this);
	}
};
