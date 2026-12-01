#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCKJJBBGDFP;
class JLHLFBPGJEG;
namespace System { class Action; }

#define JCKJJBBGDFP_AIICLIJBEAE_EANLDGNOHBO_OFFSET UNITYSDK_OFFSET(0x19C26140)
#define JCKJJBBGDFP_AIICLIJBEAE__CTOR_OFFSET UNITYSDK_OFFSET(0x19C26130)

inline static constexpr unsigned int JCKJJBBGDFP_AIICLIJBEAE_TypeDefinitionIndex = 40616;

class JCKJJBBGDFP_AIICLIJBEAE : public ::System::Object
{
public:
	::JLHLFBPGJEG* JCACBMCIHFB; // 0x10
	::System::Action* IBMFCDDPEBO; // 0x18
	::JCKJJBBGDFP* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_AIICLIJBEAE__CTOR_OFFSET))(this);
	}

	::System::Void EANLDGNOHBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_AIICLIJBEAE_EANLDGNOHBO_OFFSET))(this);
	}
};
