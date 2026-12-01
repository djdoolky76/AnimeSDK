#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBNHCDKOFKN_GEAIMBDOFGE_IOOKDANGIOM.h"
#include "unitysdk/System/Object.h"

class GFOIMPFHENF;
class IBOEEGKKAEI;
class MMBBJPKNCOJ;
namespace System { class Action; }

#define IBOEEGKKAEI_IKAGDPGPIOJ_DNHNELCILKJ_OFFSET UNITYSDK_OFFSET(0x18A26DF0)
#define IBOEEGKKAEI_IKAGDPGPIOJ_IMLJJNLCOPL_OFFSET UNITYSDK_OFFSET(0x18A27100)
#define IBOEEGKKAEI_IKAGDPGPIOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18A26DE0)

inline static constexpr unsigned int IBOEEGKKAEI_IKAGDPGPIOJ_TypeDefinitionIndex = 81923;

class IBOEEGKKAEI_IKAGDPGPIOJ : public ::System::Object
{
public:
	::System::Action* DKNPACKFMGM; // 0x10
	::GFOIMPFHENF* LLCLFBGCLGE; // 0x18
	::IBOEEGKKAEI* FNBOEMNMCMG; // 0x20
	::MMBBJPKNCOJ* JFOCNGJBBPF; // 0x28
	::OBNHCDKOFKN_GEAIMBDOFGE_IOOKDANGIOM EMEFOLKDLKE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOEEGKKAEI_IKAGDPGPIOJ__CTOR_OFFSET))(this);
	}

	::System::Void DNHNELCILKJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOEEGKKAEI_IKAGDPGPIOJ_DNHNELCILKJ_OFFSET))(this);
	}

	::System::Void IMLJJNLCOPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOEEGKKAEI_IKAGDPGPIOJ_IMLJJNLCOPL_OFFSET))(this);
	}
};
