#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMLCBOMNCIH.h"

namespace System { class String; }
template <typename T> class CNGIJOCBEKP_1;

#define HGGDOIBKNBL_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x1FB7EA90)
#define HGGDOIBKNBL_DEPDPONIHBG_OFFSET UNITYSDK_OFFSET(0x1FB7EA40)
#define HGGDOIBKNBL_EPMFKPMFCEB_OFFSET UNITYSDK_OFFSET(0x1FB7EAD0)
#define HGGDOIBKNBL_JHECHFCKGGB_OFFSET UNITYSDK_OFFSET(0x1FB7EA80)
#define HGGDOIBKNBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7F430)

inline static constexpr unsigned int HGGDOIBKNBL_TypeDefinitionIndex = 98127;

class HGGDOIBKNBL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGDOIBKNBL__CTOR_OFFSET))(this);
	}

	::System::String* DEPDPONIHBG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGDOIBKNBL_DEPDPONIHBG_OFFSET))(this);
	}

	::System::Int32 JHECHFCKGGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGDOIBKNBL_JHECHFCKGGB_OFFSET))(this);
	}

	::CNGIJOCBEKP_1<::FMLCBOMNCIH>* AOMOFJPKLFK()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGDOIBKNBL_AOMOFJPKLFK_OFFSET))(this);
	}

	static ::CNGIJOCBEKP_1<::FMLCBOMNCIH>* EPMFKPMFCEB()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)())((::PBYTE)hIl2Cpp + HGGDOIBKNBL_EPMFKPMFCEB_OFFSET))();
	}
};
