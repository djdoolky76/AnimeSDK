#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMLCBOMNCIH.h"

namespace System { class String; }
template <typename T> class CNGIJOCBEKP_1;

#define CMFNHEGELNP_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x1F9F42D0)
#define CMFNHEGELNP_DEPDPONIHBG_OFFSET UNITYSDK_OFFSET(0x1F9F4280)
#define CMFNHEGELNP_JCGANGNOHNC_OFFSET UNITYSDK_OFFSET(0x1F9F4310)
#define CMFNHEGELNP_JHECHFCKGGB_OFFSET UNITYSDK_OFFSET(0x1F9F42C0)
#define CMFNHEGELNP__CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F4BF0)

inline static constexpr unsigned int CMFNHEGELNP_TypeDefinitionIndex = 97350;

class CMFNHEGELNP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFNHEGELNP__CTOR_OFFSET))(this);
	}

	::System::String* DEPDPONIHBG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFNHEGELNP_DEPDPONIHBG_OFFSET))(this);
	}

	::System::Int32 JHECHFCKGGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFNHEGELNP_JHECHFCKGGB_OFFSET))(this);
	}

	::CNGIJOCBEKP_1<::FMLCBOMNCIH>* AOMOFJPKLFK()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFNHEGELNP_AOMOFJPKLFK_OFFSET))(this);
	}

	static ::CNGIJOCBEKP_1<::FMLCBOMNCIH>* JCGANGNOHNC()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)())((::PBYTE)hIl2Cpp + CMFNHEGELNP_JCGANGNOHNC_OFFSET))();
	}
};
