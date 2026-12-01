#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGDNMHCGGNF;

#define KKHDKKEPJLD_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x17E7D250)
#define KKHDKKEPJLD__CTOR_OFFSET UNITYSDK_OFFSET(0x17E7D5B0)

inline static constexpr unsigned int KKHDKKEPJLD_TypeDefinitionIndex = 80857;

class KKHDKKEPJLD : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHDKKEPJLD__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::KGDNMHCGGNF* BIEMAHMEEOM, ::KGDNMHCGGNF* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::KGDNMHCGGNF*, ::KGDNMHCGGNF*))((::PBYTE)hIl2Cpp + KKHDKKEPJLD_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
