#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMLCBOMNCIH.h"

namespace System { class String; }
template <typename T> class CNGIJOCBEKP_1;

#define AHDGDABINGL_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x1FC8D400)
#define AHDGDABINGL_DEPDPONIHBG_OFFSET UNITYSDK_OFFSET(0x1FC8D3B0)
#define AHDGDABINGL_JHECHFCKGGB_OFFSET UNITYSDK_OFFSET(0x1FC8D3F0)
#define AHDGDABINGL_KBFBCBIHFBN_OFFSET UNITYSDK_OFFSET(0x1FC8D440)
#define AHDGDABINGL__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC8DD20)

inline static constexpr unsigned int AHDGDABINGL_TypeDefinitionIndex = 97236;

class AHDGDABINGL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHDGDABINGL__CTOR_OFFSET))(this);
	}

	::System::String* DEPDPONIHBG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHDGDABINGL_DEPDPONIHBG_OFFSET))(this);
	}

	::System::Int32 JHECHFCKGGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHDGDABINGL_JHECHFCKGGB_OFFSET))(this);
	}

	::CNGIJOCBEKP_1<::FMLCBOMNCIH>* AOMOFJPKLFK()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHDGDABINGL_AOMOFJPKLFK_OFFSET))(this);
	}

	static ::CNGIJOCBEKP_1<::FMLCBOMNCIH>* KBFBCBIHFBN()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)())((::PBYTE)hIl2Cpp + AHDGDABINGL_KBFBCBIHFBN_OFFSET))();
	}
};
