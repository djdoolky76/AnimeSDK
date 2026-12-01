#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGDNMHCGGNF;

#define PBNPGJAMGHG_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x1CF15850)
#define PBNPGJAMGHG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF15A40)

inline static constexpr unsigned int PBNPGJAMGHG_TypeDefinitionIndex = 46986;

class PBNPGJAMGHG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBNPGJAMGHG__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::KGDNMHCGGNF* BIEMAHMEEOM, ::KGDNMHCGGNF* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::KGDNMHCGGNF*, ::KGDNMHCGGNF*))((::PBYTE)hIl2Cpp + PBNPGJAMGHG_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
