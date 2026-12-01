#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IPEFKBMJPCD;
class KLAALPHACFG;

#define ECKCFDKFGJD_KHCMBPOEBEC_LFJLIJOLDGL_OFFSET UNITYSDK_OFFSET(0x1443E9C0)
#define ECKCFDKFGJD_KHCMBPOEBEC__CTOR_OFFSET UNITYSDK_OFFSET(0x1443E9B0)

inline static constexpr unsigned int ECKCFDKFGJD_KHCMBPOEBEC_TypeDefinitionIndex = 59187;

class ECKCFDKFGJD_KHCMBPOEBEC : public ::System::Object
{
public:
	::KLAALPHACFG* EAIMHFMLOFN; // 0x10
	::IPEFKBMJPCD* CDBPGMMLGIP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKCFDKFGJD_KHCMBPOEBEC__CTOR_OFFSET))(this);
	}

	::System::Void LFJLIJOLDGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKCFDKFGJD_KHCMBPOEBEC_LFJLIJOLDGL_OFFSET))(this);
	}
};
