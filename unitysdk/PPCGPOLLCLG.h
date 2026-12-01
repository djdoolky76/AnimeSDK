#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BCNPJJCEJPI;

#define PPCGPOLLCLG_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x187A12D0)
#define PPCGPOLLCLG__CTOR_OFFSET UNITYSDK_OFFSET(0x187A1350)

inline static constexpr unsigned int PPCGPOLLCLG_TypeDefinitionIndex = 48572;

class PPCGPOLLCLG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCGPOLLCLG__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::BCNPJJCEJPI* BIEMAHMEEOM, ::BCNPJJCEJPI* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::BCNPJJCEJPI*, ::BCNPJJCEJPI*))((::PBYTE)hIl2Cpp + PPCGPOLLCLG_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
