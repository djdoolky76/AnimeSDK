#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GGADFMEBPHI_GBFOPDNOMGB_OFFSET UNITYSDK_OFFSET(0x13C11540)
#define GGADFMEBPHI__CTOR_OFFSET UNITYSDK_OFFSET(0x13C11530)

inline static constexpr unsigned int GGADFMEBPHI_TypeDefinitionIndex = 54565;

class GGADFMEBPHI : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGADFMEBPHI__CTOR_OFFSET))(this);
	}

	static ::System::Void GBFOPDNOMGB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GGADFMEBPHI_GBFOPDNOMGB_OFFSET))();
	}
};
