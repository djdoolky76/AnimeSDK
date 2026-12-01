#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GOIKFFLFBFD;
class KJFKMMHABGF;

#define FKCHAJMKCKO_AHLCKHPHKBD_OFFSET UNITYSDK_OFFSET(0x215F4BA0)
#define FKCHAJMKCKO_KFIFBEJPLLC_OFFSET UNITYSDK_OFFSET(0x215F4B40)
#define FKCHAJMKCKO_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x215F4AE0)
#define FKCHAJMKCKO__CTOR_OFFSET UNITYSDK_OFFSET(0x215F4B30)

inline static constexpr unsigned int FKCHAJMKCKO_TypeDefinitionIndex = 29708;

class FKCHAJMKCKO : public ::System::Object
{
public:
	::KJFKMMHABGF* MGLAICBKBAN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKCHAJMKCKO__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKCHAJMKCKO_OCBKAGJIFII_OFFSET))(this);
	}

	::GOIKFFLFBFD* KFIFBEJPLLC()
	{
		return ((::GOIKFFLFBFD*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKCHAJMKCKO_KFIFBEJPLLC_OFFSET))(this);
	}

	::System::Void AHLCKHPHKBD(::KJFKMMHABGF* FCKAJFNIECE)
	{
		return ((::System::Void(*)(::PVOID, ::KJFKMMHABGF*))((::PBYTE)hIl2Cpp + FKCHAJMKCKO_AHLCKHPHKBD_OFFSET))(this, FCKAJFNIECE);
	}
};
