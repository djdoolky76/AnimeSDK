#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMLCBOMNCIH.h"

namespace System { class String; }
template <typename T> class CNGIJOCBEKP_1;

#define POPLDOPNMDO_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x1F609AF0)
#define POPLDOPNMDO_DEPDPONIHBG_OFFSET UNITYSDK_OFFSET(0x1F609AA0)
#define POPLDOPNMDO_HNHKBAEDMFH_OFFSET UNITYSDK_OFFSET(0x1F609B30)
#define POPLDOPNMDO_JHECHFCKGGB_OFFSET UNITYSDK_OFFSET(0x1F609AE0)
#define POPLDOPNMDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1F60A410)

inline static constexpr unsigned int POPLDOPNMDO_TypeDefinitionIndex = 97305;

class POPLDOPNMDO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POPLDOPNMDO__CTOR_OFFSET))(this);
	}

	::System::String* DEPDPONIHBG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + POPLDOPNMDO_DEPDPONIHBG_OFFSET))(this);
	}

	::System::Int32 JHECHFCKGGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + POPLDOPNMDO_JHECHFCKGGB_OFFSET))(this);
	}

	::CNGIJOCBEKP_1<::FMLCBOMNCIH>* AOMOFJPKLFK()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POPLDOPNMDO_AOMOFJPKLFK_OFFSET))(this);
	}

	static ::CNGIJOCBEKP_1<::FMLCBOMNCIH>* HNHKBAEDMFH()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)())((::PBYTE)hIl2Cpp + POPLDOPNMDO_HNHKBAEDMFH_OFFSET))();
	}
};
