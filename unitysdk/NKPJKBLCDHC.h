#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGDNMHCGGNF;

#define NKPJKBLCDHC_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x137DBFA0)
#define NKPJKBLCDHC__CTOR_OFFSET UNITYSDK_OFFSET(0x137DC350)

inline static constexpr unsigned int NKPJKBLCDHC_TypeDefinitionIndex = 49654;

class NKPJKBLCDHC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKPJKBLCDHC__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::KGDNMHCGGNF* BIEMAHMEEOM, ::KGDNMHCGGNF* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::KGDNMHCGGNF*, ::KGDNMHCGGNF*))((::PBYTE)hIl2Cpp + NKPJKBLCDHC_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
