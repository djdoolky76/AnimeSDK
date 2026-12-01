#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGDNMHCGGNF;

#define MKIADDLIGJB_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x15D6E270)
#define MKIADDLIGJB__CTOR_OFFSET UNITYSDK_OFFSET(0x15D6E460)

inline static constexpr unsigned int MKIADDLIGJB_TypeDefinitionIndex = 67551;

class MKIADDLIGJB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKIADDLIGJB__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::KGDNMHCGGNF* BIEMAHMEEOM, ::KGDNMHCGGNF* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::KGDNMHCGGNF*, ::KGDNMHCGGNF*))((::PBYTE)hIl2Cpp + MKIADDLIGJB_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
