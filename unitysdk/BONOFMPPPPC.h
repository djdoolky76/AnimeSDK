#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGDNMHCGGNF;

#define BONOFMPPPPC_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x126C9BD0)
#define BONOFMPPPPC__CTOR_OFFSET UNITYSDK_OFFSET(0x126C9FE0)

inline static constexpr unsigned int BONOFMPPPPC_TypeDefinitionIndex = 51315;

class BONOFMPPPPC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BONOFMPPPPC__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::KGDNMHCGGNF* BIEMAHMEEOM, ::KGDNMHCGGNF* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::KGDNMHCGGNF*, ::KGDNMHCGGNF*))((::PBYTE)hIl2Cpp + BONOFMPPPPC_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
