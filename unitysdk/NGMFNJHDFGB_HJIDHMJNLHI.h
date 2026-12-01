#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LEAALLLJLIG;
class NGMFNJHDFGB_NIKBOHNFBNL;

#define NGMFNJHDFGB_HJIDHMJNLHI_HGLALOGMGGD_OFFSET UNITYSDK_OFFSET(0x140E0500)
#define NGMFNJHDFGB_HJIDHMJNLHI__CTOR_OFFSET UNITYSDK_OFFSET(0x140E04F0)

inline static constexpr unsigned int NGMFNJHDFGB_HJIDHMJNLHI_TypeDefinitionIndex = 59616;

class NGMFNJHDFGB_HJIDHMJNLHI : public ::System::Object
{
public:
	::NGMFNJHDFGB_NIKBOHNFBNL* JOKIHLJDNPP; // 0x10
	::LEAALLLJLIG* HCOBANBHGNG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_HJIDHMJNLHI__CTOR_OFFSET))(this);
	}

	::System::Void HGLALOGMGGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_HJIDHMJNLHI_HGLALOGMGGD_OFFSET))(this);
	}
};
