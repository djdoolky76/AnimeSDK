#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMLCBOMNCIH.h"

namespace System { class String; }
template <typename T> class CNGIJOCBEKP_1;

#define EPDDHDBINKB_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x1F46BED0)
#define EPDDHDBINKB_DEPDPONIHBG_OFFSET UNITYSDK_OFFSET(0x1F46BE80)
#define EPDDHDBINKB_ICCBGFEGMEA_OFFSET UNITYSDK_OFFSET(0x1F46BF10)
#define EPDDHDBINKB_JHECHFCKGGB_OFFSET UNITYSDK_OFFSET(0x1F46BEC0)
#define EPDDHDBINKB__CTOR_OFFSET UNITYSDK_OFFSET(0x1F46C7F0)

inline static constexpr unsigned int EPDDHDBINKB_TypeDefinitionIndex = 97629;

class EPDDHDBINKB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPDDHDBINKB__CTOR_OFFSET))(this);
	}

	::System::String* DEPDPONIHBG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPDDHDBINKB_DEPDPONIHBG_OFFSET))(this);
	}

	::System::Int32 JHECHFCKGGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPDDHDBINKB_JHECHFCKGGB_OFFSET))(this);
	}

	::CNGIJOCBEKP_1<::FMLCBOMNCIH>* AOMOFJPKLFK()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPDDHDBINKB_AOMOFJPKLFK_OFFSET))(this);
	}

	static ::CNGIJOCBEKP_1<::FMLCBOMNCIH>* ICCBGFEGMEA()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)())((::PBYTE)hIl2Cpp + EPDDHDBINKB_ICCBGFEGMEA_OFFSET))();
	}
};
