#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KKCHPCLGEDD;
namespace System { class Action; }

#define KKCHPCLGEDD_MIJNNAOJMHN_NHANNHGMFDJ_OFFSET UNITYSDK_OFFSET(0x17F3F9B0)
#define KKCHPCLGEDD_MIJNNAOJMHN__CTOR_OFFSET UNITYSDK_OFFSET(0x17F3F9A0)

inline static constexpr unsigned int KKCHPCLGEDD_MIJNNAOJMHN_TypeDefinitionIndex = 64684;

class KKCHPCLGEDD_MIJNNAOJMHN : public ::System::Object
{
public:
	::System::Action* GDNNCNNHOIB; // 0x10
	::KKCHPCLGEDD* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_MIJNNAOJMHN__CTOR_OFFSET))(this);
	}

	::System::Void NHANNHGMFDJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_MIJNNAOJMHN_NHANNHGMFDJ_OFFSET))(this);
	}
};
