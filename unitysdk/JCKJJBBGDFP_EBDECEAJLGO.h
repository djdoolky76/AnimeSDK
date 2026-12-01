#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define JCKJJBBGDFP_EBDECEAJLGO_NHFGKLNMPPJ_OFFSET UNITYSDK_OFFSET(0x160CCFE0)
#define JCKJJBBGDFP_EBDECEAJLGO__CTOR_OFFSET UNITYSDK_OFFSET(0x160CCFD0)

inline static constexpr unsigned int JCKJJBBGDFP_EBDECEAJLGO_TypeDefinitionIndex = 40619;

class JCKJJBBGDFP_EBDECEAJLGO : public ::System::Object
{
public:
	::System::Action* IBMFCDDPEBO; // 0x10
	::System::Int32 GKIBPKBDDFK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_EBDECEAJLGO__CTOR_OFFSET))(this);
	}

	::System::Void NHFGKLNMPPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_EBDECEAJLGO_NHFGKLNMPPJ_OFFSET))(this);
	}
};
