#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OMJHCCEODFI.h"

#define GGJFLPAFGCB_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x197DA840)
#define GGJFLPAFGCB__CTOR_OFFSET UNITYSDK_OFFSET(0x197DAA30)

inline static constexpr unsigned int GGJFLPAFGCB_TypeDefinitionIndex = 58656;

class GGJFLPAFGCB : public ::OMJHCCEODFI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGJFLPAFGCB__CTOR_OFFSET))(this);
	}

	::System::Boolean LGOECBNLPOP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GGJFLPAFGCB_LGOECBNLPOP_OFFSET))(this);
	}
};
