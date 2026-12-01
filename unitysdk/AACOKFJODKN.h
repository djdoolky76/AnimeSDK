#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMLCBOMNCIH.h"

namespace System { class String; }
template <typename T> class CNGIJOCBEKP_1;

#define AACOKFJODKN_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x1FC8CA70)
#define AACOKFJODKN_BANFLGBAFFK_OFFSET UNITYSDK_OFFSET(0x1FC8CAB0)
#define AACOKFJODKN_DEPDPONIHBG_OFFSET UNITYSDK_OFFSET(0x1FC8CA20)
#define AACOKFJODKN_JHECHFCKGGB_OFFSET UNITYSDK_OFFSET(0x1FC8CA60)
#define AACOKFJODKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC8D390)

inline static constexpr unsigned int AACOKFJODKN_TypeDefinitionIndex = 97564;

class AACOKFJODKN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AACOKFJODKN__CTOR_OFFSET))(this);
	}

	::System::String* DEPDPONIHBG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AACOKFJODKN_DEPDPONIHBG_OFFSET))(this);
	}

	::System::Int32 JHECHFCKGGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AACOKFJODKN_JHECHFCKGGB_OFFSET))(this);
	}

	::CNGIJOCBEKP_1<::FMLCBOMNCIH>* AOMOFJPKLFK()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AACOKFJODKN_AOMOFJPKLFK_OFFSET))(this);
	}

	static ::CNGIJOCBEKP_1<::FMLCBOMNCIH>* BANFLGBAFFK()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)())((::PBYTE)hIl2Cpp + AACOKFJODKN_BANFLGBAFFK_OFFSET))();
	}
};
