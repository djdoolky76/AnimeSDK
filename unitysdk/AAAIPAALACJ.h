#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGDNMHCGGNF;

#define AAAIPAALACJ_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x1468D5E0)
#define AAAIPAALACJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1468D7D0)

inline static constexpr unsigned int AAAIPAALACJ_TypeDefinitionIndex = 90922;

class AAAIPAALACJ : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAIPAALACJ__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::KGDNMHCGGNF* BIEMAHMEEOM, ::KGDNMHCGGNF* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::KGDNMHCGGNF*, ::KGDNMHCGGNF*))((::PBYTE)hIl2Cpp + AAAIPAALACJ_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
