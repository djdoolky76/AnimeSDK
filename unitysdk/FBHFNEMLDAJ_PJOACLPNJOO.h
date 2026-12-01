#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FBHFNEMLDAJ_LNPCKPBPMFD;
class IINCEOGHBPP;

#define FBHFNEMLDAJ_PJOACLPNJOO_AIDMHKAOHPN_OFFSET UNITYSDK_OFFSET(0x13484F50)
#define FBHFNEMLDAJ_PJOACLPNJOO__CTOR_OFFSET UNITYSDK_OFFSET(0x13484F40)

inline static constexpr unsigned int FBHFNEMLDAJ_PJOACLPNJOO_TypeDefinitionIndex = 94106;

class FBHFNEMLDAJ_PJOACLPNJOO : public ::System::Object
{
public:
	::IINCEOGHBPP* GOPGFMPGLAA; // 0x10
	::FBHFNEMLDAJ_LNPCKPBPMFD* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_PJOACLPNJOO__CTOR_OFFSET))(this);
	}

	::System::Void AIDMHKAOHPN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_PJOACLPNJOO_AIDMHKAOHPN_OFFSET))(this);
	}
};
