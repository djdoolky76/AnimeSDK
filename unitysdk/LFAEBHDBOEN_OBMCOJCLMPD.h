#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IGAHIFNBIPP;
class LFAEBHDBOEN_BPKACJBHEAK;
class PJGMCPGBHDG;

#define LFAEBHDBOEN_OBMCOJCLMPD_DOECNOKIONH_OFFSET UNITYSDK_OFFSET(0x183C5AF0)
#define LFAEBHDBOEN_OBMCOJCLMPD__CTOR_OFFSET UNITYSDK_OFFSET(0x183C5AE0)

inline static constexpr unsigned int LFAEBHDBOEN_OBMCOJCLMPD_TypeDefinitionIndex = 45585;

class LFAEBHDBOEN_OBMCOJCLMPD : public ::System::Object
{
public:
	::IGAHIFNBIPP* KLFEKDGOOAD; // 0x10
	::LFAEBHDBOEN_BPKACJBHEAK* JOKIHLJDNPP; // 0x18
	::PJGMCPGBHDG* PJEFMLGAFEI; // 0x20
	::System::Boolean GDKNMKNHGGJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_OBMCOJCLMPD__CTOR_OFFSET))(this);
	}

	::System::Void DOECNOKIONH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_OBMCOJCLMPD_DOECNOKIONH_OFFSET))(this);
	}
};
