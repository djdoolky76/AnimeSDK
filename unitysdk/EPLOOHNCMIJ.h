#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGDNMHCGGNF;

#define EPLOOHNCMIJ_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x17739BD0)
#define EPLOOHNCMIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17739FE0)

inline static constexpr unsigned int EPLOOHNCMIJ_TypeDefinitionIndex = 95747;

class EPLOOHNCMIJ : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPLOOHNCMIJ__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::KGDNMHCGGNF* BIEMAHMEEOM, ::KGDNMHCGGNF* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::KGDNMHCGGNF*, ::KGDNMHCGGNF*))((::PBYTE)hIl2Cpp + EPLOOHNCMIJ_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
