#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BCNPJJCEJPI;

#define AMNEAPNIPBB_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x1D12A910)
#define AMNEAPNIPBB__CTOR_OFFSET UNITYSDK_OFFSET(0x1D12A9B0)

inline static constexpr unsigned int AMNEAPNIPBB_TypeDefinitionIndex = 40315;

class AMNEAPNIPBB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMNEAPNIPBB__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::BCNPJJCEJPI* BIEMAHMEEOM, ::BCNPJJCEJPI* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::BCNPJJCEJPI*, ::BCNPJJCEJPI*))((::PBYTE)hIl2Cpp + AMNEAPNIPBB_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
