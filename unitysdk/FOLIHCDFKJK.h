#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKJOCBAMCLK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FOLIHCDFKJK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1741D980)
#define FOLIHCDFKJK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1741DB90)
#define FOLIHCDFKJK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1741DA70)
#define FOLIHCDFKJK_PHGFOEFOAEE_OFFSET UNITYSDK_OFFSET(0x1741DA80)
#define FOLIHCDFKJK__CTOR_OFFSET UNITYSDK_OFFSET(0x1741D970)

inline static constexpr unsigned int FOLIHCDFKJK_TypeDefinitionIndex = 17430;

class FOLIHCDFKJK : public ::System::Object
{
public:
	::BKJOCBAMCLK PCKGGOHFLAO; // 0x10
	::System::String* FHHGFJKPKLB; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32

	::System::Void _ctor(::BKJOCBAMCLK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BKJOCBAMCLK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FOLIHCDFKJK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOLIHCDFKJK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOLIHCDFKJK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* PHGFOEFOAEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOLIHCDFKJK_PHGFOEFOAEE_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOLIHCDFKJK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
