#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NAIPDDPFBPD_CMGFGACABNO;
namespace MoleMole { class UIBaseController; }

#define NAIPDDPFBPD_INJNOFABJKK_OBDJKHFLPAL_OFFSET UNITYSDK_OFFSET(0x193BF190)
#define NAIPDDPFBPD_INJNOFABJKK__CTOR_OFFSET UNITYSDK_OFFSET(0x193BF180)

inline static constexpr unsigned int NAIPDDPFBPD_INJNOFABJKK_TypeDefinitionIndex = 87651;

class NAIPDDPFBPD_INJNOFABJKK : public ::System::Object
{
public:
	::NAIPDDPFBPD_CMGFGACABNO* JOKIHLJDNPP; // 0x10
	::MoleMole::UIBaseController* EEBGGFGIMBN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIPDDPFBPD_INJNOFABJKK__CTOR_OFFSET))(this);
	}

	::System::Void OBDJKHFLPAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIPDDPFBPD_INJNOFABJKK_OBDJKHFLPAL_OFFSET))(this);
	}
};
