#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BNHBLNELCBG;
class LEIOALCAOBP;
namespace System { class Action; }

#define BNHBLNELCBG_PJBJGDBANLF_BIOCAPGAFAJ_OFFSET UNITYSDK_OFFSET(0x15A9FE90)
#define BNHBLNELCBG_PJBJGDBANLF_JNBPBENHLPG_OFFSET UNITYSDK_OFFSET(0x15A9FE30)
#define BNHBLNELCBG_PJBJGDBANLF__CTOR_OFFSET UNITYSDK_OFFSET(0x15A9FE20)

inline static constexpr unsigned int BNHBLNELCBG_PJBJGDBANLF_TypeDefinitionIndex = 69973;

class BNHBLNELCBG_PJBJGDBANLF : public ::System::Object
{
public:
	::BNHBLNELCBG* FNBOEMNMCMG; // 0x10
	::LEIOALCAOBP* NKOANOMBDDJ; // 0x18
	::System::Action* GDOGEABLGGD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNHBLNELCBG_PJBJGDBANLF__CTOR_OFFSET))(this);
	}

	::System::Void JNBPBENHLPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNHBLNELCBG_PJBJGDBANLF_JNBPBENHLPG_OFFSET))(this);
	}

	::System::Void BIOCAPGAFAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNHBLNELCBG_PJBJGDBANLF_BIOCAPGAFAJ_OFFSET))(this);
	}
};
