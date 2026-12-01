#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGDNMHCGGNF;

#define MGLKELJCNIL_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x122FED80)
#define MGLKELJCNIL__CTOR_OFFSET UNITYSDK_OFFSET(0x122FEF70)

inline static constexpr unsigned int MGLKELJCNIL_TypeDefinitionIndex = 39646;

class MGLKELJCNIL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLKELJCNIL__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::KGDNMHCGGNF* BIEMAHMEEOM, ::KGDNMHCGGNF* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::KGDNMHCGGNF*, ::KGDNMHCGGNF*))((::PBYTE)hIl2Cpp + MGLKELJCNIL_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
