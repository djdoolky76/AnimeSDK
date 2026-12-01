#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define LNOINJOHFKF__CTOR_OFFSET UNITYSDK_OFFSET(0x168243A0)

inline static constexpr unsigned int LNOINJOHFKF_TypeDefinitionIndex = 66206;

class LNOINJOHFKF : public ::System::Object
{
public:
	::System::Action* DAIKIPNOLAM; // 0x10
	::System::Single LNACKEELBPK; // 0x18

	::System::Void _ctor(::System::Single NBEGCDAHBFN, ::System::Action* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + LNOINJOHFKF__CTOR_OFFSET))(this, NBEGCDAHBFN, EEGJLNBJNBI);
	}
};
