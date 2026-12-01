#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGDNMHCGGNF;

#define ADJNGKDIALO_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x1992A0C0)
#define ADJNGKDIALO__CTOR_OFFSET UNITYSDK_OFFSET(0x1992A470)

inline static constexpr unsigned int ADJNGKDIALO_TypeDefinitionIndex = 75653;

class ADJNGKDIALO : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADJNGKDIALO__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::KGDNMHCGGNF* BIEMAHMEEOM, ::KGDNMHCGGNF* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::KGDNMHCGGNF*, ::KGDNMHCGGNF*))((::PBYTE)hIl2Cpp + ADJNGKDIALO_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
