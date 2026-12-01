#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"

#define ADKNEPLELIK__CTOR_OFFSET UNITYSDK_OFFSET(0x1F5E14B0)

inline static constexpr unsigned int ADKNEPLELIK_TypeDefinitionIndex = 97768;

class ADKNEPLELIK : public ::MPMMLPLOOAO
{
public:
	::System::UInt32 FNJNGJAGFCK; // 0x10
	::System::UInt32 HJCGMCBJIIM; // 0x14
	::System::UInt32 NDCNIAFCMCL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADKNEPLELIK__CTOR_OFFSET))(this);
	}
};
