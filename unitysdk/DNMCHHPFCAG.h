#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGDNMHCGGNF;

#define DNMCHHPFCAG_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x146371B0)
#define DNMCHHPFCAG__CTOR_OFFSET UNITYSDK_OFFSET(0x146373A0)

inline static constexpr unsigned int DNMCHHPFCAG_TypeDefinitionIndex = 80571;

class DNMCHHPFCAG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMCHHPFCAG__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::KGDNMHCGGNF* BIEMAHMEEOM, ::KGDNMHCGGNF* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::KGDNMHCGGNF*, ::KGDNMHCGGNF*))((::PBYTE)hIl2Cpp + DNMCHHPFCAG_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
