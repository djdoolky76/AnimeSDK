#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GGBEJFLPFNE.h"

#define BFIDCOBINMN_JOEGNIMHLGP_COMPARE_OFFSET UNITYSDK_OFFSET(0x14C804A0)
#define BFIDCOBINMN_JOEGNIMHLGP__CTOR_OFFSET UNITYSDK_OFFSET(0x14C80520)

inline static constexpr unsigned int BFIDCOBINMN_JOEGNIMHLGP_TypeDefinitionIndex = 69522;

class BFIDCOBINMN_JOEGNIMHLGP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFIDCOBINMN_JOEGNIMHLGP__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::GGBEJFLPFNE CLNKAKKJGIA, ::GGBEJFLPFNE NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::GGBEJFLPFNE, ::GGBEJFLPFNE))((::PBYTE)hIl2Cpp + BFIDCOBINMN_JOEGNIMHLGP_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
