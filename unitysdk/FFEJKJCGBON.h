#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FFEJKJCGBON_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x216B38C0)
#define FFEJKJCGBON_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x216B3F70)
#define FFEJKJCGBON__CCTOR_OFFSET UNITYSDK_OFFSET(0x216B38B0)

inline static constexpr unsigned int FFEJKJCGBON_TypeDefinitionIndex = 98926;

class FFEJKJCGBON : public ::System::Object
{
public:
	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFEJKJCGBON__CCTOR_OFFSET))();
	}

	static ::System::Void CBKLCIHLEOA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFEJKJCGBON_CBKLCIHLEOA_OFFSET))();
	}

	static ::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFEJKJCGBON_MJPNJNDNLIE_OFFSET))();
	}
};
