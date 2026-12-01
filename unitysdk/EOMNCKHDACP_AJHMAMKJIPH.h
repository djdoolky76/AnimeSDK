#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EOMNCKHDACP_AJHMAMKJIPH_HOCHAFGJNBJ_OFFSET UNITYSDK_OFFSET(0x19A50530)
#define EOMNCKHDACP_AJHMAMKJIPH__CTOR_OFFSET UNITYSDK_OFFSET(0x19A50520)

inline static constexpr unsigned int EOMNCKHDACP_AJHMAMKJIPH_TypeDefinitionIndex = 91081;

class EOMNCKHDACP_AJHMAMKJIPH : public ::System::Object
{
public:
	::System::Int32 NPEBDKCKMOI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMNCKHDACP_AJHMAMKJIPH__CTOR_OFFSET))(this);
	}

	::System::Void HOCHAFGJNBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMNCKHDACP_AJHMAMKJIPH_HOCHAFGJNBJ_OFFSET))(this);
	}
};
