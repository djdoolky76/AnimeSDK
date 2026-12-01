#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BCNPJJCEJPI;

#define PGIKECEKDFD_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x192AEDA0)
#define PGIKECEKDFD__CTOR_OFFSET UNITYSDK_OFFSET(0x192AEEC0)

inline static constexpr unsigned int PGIKECEKDFD_TypeDefinitionIndex = 60915;

class PGIKECEKDFD : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGIKECEKDFD__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::BCNPJJCEJPI* BIEMAHMEEOM, ::BCNPJJCEJPI* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::BCNPJJCEJPI*, ::BCNPJJCEJPI*))((::PBYTE)hIl2Cpp + PGIKECEKDFD_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
