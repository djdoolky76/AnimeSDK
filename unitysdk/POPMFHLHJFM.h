#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGDNMHCGGNF;

#define POPMFHLHJFM_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x1313DA90)
#define POPMFHLHJFM__CTOR_OFFSET UNITYSDK_OFFSET(0x1313DE40)

inline static constexpr unsigned int POPMFHLHJFM_TypeDefinitionIndex = 80035;

class POPMFHLHJFM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POPMFHLHJFM__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::KGDNMHCGGNF* BIEMAHMEEOM, ::KGDNMHCGGNF* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::KGDNMHCGGNF*, ::KGDNMHCGGNF*))((::PBYTE)hIl2Cpp + POPMFHLHJFM_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
