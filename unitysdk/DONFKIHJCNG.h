#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HJBJCPPDAKK_ANGDEIANHMF;
class KKHBMEPEHKA;

#define DONFKIHJCNG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x19B5E840)
#define DONFKIHJCNG__CTOR_OFFSET UNITYSDK_OFFSET(0x19B5E830)

inline static constexpr unsigned int DONFKIHJCNG_TypeDefinitionIndex = 67381;

class DONFKIHJCNG : public ::System::Object
{
public:
	::KKHBMEPEHKA* HNBEEFGBFJK; // 0x10
	::HJBJCPPDAKK_ANGDEIANHMF* PEFICOJHEJE; // 0x18
	::KKHBMEPEHKA* KNKOOJJONLA; // 0x20
	::HJBJCPPDAKK_ANGDEIANHMF* NKCEHGFNIIH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DONFKIHJCNG__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DONFKIHJCNG_MJPNJNDNLIE_OFFSET))(this);
	}
};
