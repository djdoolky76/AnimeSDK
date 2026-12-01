#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGDNMHCGGNF;

#define LBJEHDPNKNO_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x180C0040)
#define LBJEHDPNKNO__CTOR_OFFSET UNITYSDK_OFFSET(0x180C0230)

inline static constexpr unsigned int LBJEHDPNKNO_TypeDefinitionIndex = 76233;

class LBJEHDPNKNO : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJEHDPNKNO__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::KGDNMHCGGNF* BIEMAHMEEOM, ::KGDNMHCGGNF* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::KGDNMHCGGNF*, ::KGDNMHCGGNF*))((::PBYTE)hIl2Cpp + LBJEHDPNKNO_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
