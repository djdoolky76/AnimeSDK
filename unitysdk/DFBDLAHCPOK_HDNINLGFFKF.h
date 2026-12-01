#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFBDLAHCPOK;
namespace MoleMole { class UIGeneralNewsBubbleWidgetController; }

#define DFBDLAHCPOK_HDNINLGFFKF_LDACBMIFCIJ_OFFSET UNITYSDK_OFFSET(0x15BA6B20)
#define DFBDLAHCPOK_HDNINLGFFKF__CTOR_OFFSET UNITYSDK_OFFSET(0x15BA52C0)

inline static constexpr unsigned int DFBDLAHCPOK_HDNINLGFFKF_TypeDefinitionIndex = 68750;

class DFBDLAHCPOK_HDNINLGFFKF : public ::System::Object
{
public:
	::DFBDLAHCPOK* FNBOEMNMCMG; // 0x10
	::MoleMole::UIGeneralNewsBubbleWidgetController* JMMKMPLKELF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFBDLAHCPOK_HDNINLGFFKF__CTOR_OFFSET))(this);
	}

	::System::Void LDACBMIFCIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFBDLAHCPOK_HDNINLGFFKF_LDACBMIFCIJ_OFFSET))(this);
	}
};
