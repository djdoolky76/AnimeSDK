#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGDNMHCGGNF;

#define PNEMJDCEAEB_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x18E7B320)
#define PNEMJDCEAEB__CTOR_OFFSET UNITYSDK_OFFSET(0x18E7B670)

inline static constexpr unsigned int PNEMJDCEAEB_TypeDefinitionIndex = 79212;

class PNEMJDCEAEB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNEMJDCEAEB__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::KGDNMHCGGNF* BIEMAHMEEOM, ::KGDNMHCGGNF* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::KGDNMHCGGNF*, ::KGDNMHCGGNF*))((::PBYTE)hIl2Cpp + PNEMJDCEAEB_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
