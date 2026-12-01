#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMLCBOMNCIH.h"

namespace System { class String; }
template <typename T> class CNGIJOCBEKP_1;

#define JGJHIEMAHGA_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x1FCA1A30)
#define JGJHIEMAHGA_DEPDPONIHBG_OFFSET UNITYSDK_OFFSET(0x1FCA19E0)
#define JGJHIEMAHGA_JHECHFCKGGB_OFFSET UNITYSDK_OFFSET(0x1FCA1A20)
#define JGJHIEMAHGA_PEBDIFOLCCE_OFFSET UNITYSDK_OFFSET(0x1FCA1A70)
#define JGJHIEMAHGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA23D0)

inline static constexpr unsigned int JGJHIEMAHGA_TypeDefinitionIndex = 97983;

class JGJHIEMAHGA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGJHIEMAHGA__CTOR_OFFSET))(this);
	}

	::System::String* DEPDPONIHBG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGJHIEMAHGA_DEPDPONIHBG_OFFSET))(this);
	}

	::System::Int32 JHECHFCKGGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGJHIEMAHGA_JHECHFCKGGB_OFFSET))(this);
	}

	::CNGIJOCBEKP_1<::FMLCBOMNCIH>* AOMOFJPKLFK()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGJHIEMAHGA_AOMOFJPKLFK_OFFSET))(this);
	}

	static ::CNGIJOCBEKP_1<::FMLCBOMNCIH>* PEBDIFOLCCE()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)())((::PBYTE)hIl2Cpp + JGJHIEMAHGA_PEBDIFOLCCE_OFFSET))();
	}
};
