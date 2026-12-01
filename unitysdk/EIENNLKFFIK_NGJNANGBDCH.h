#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define EIENNLKFFIK_NGJNANGBDCH_COMPARETO_OFFSET UNITYSDK_OFFSET(0x154C5AA0)
#define EIENNLKFFIK_NGJNANGBDCH__CTOR_OFFSET UNITYSDK_OFFSET(0x154C5A90)

inline static constexpr unsigned int EIENNLKFFIK_NGJNANGBDCH_TypeDefinitionIndex = 78700;

class EIENNLKFFIK_NGJNANGBDCH : public ::System::Object
{
public:
	::System::Action* DAIKIPNOLAM; // 0x10
	::System::Single PDHAOFDEEOO; // 0x18

	::System::Void _ctor(::System::Single EKLNBFKHIGB, ::System::Action* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + EIENNLKFFIK_NGJNANGBDCH__CTOR_OFFSET))(this, EKLNBFKHIGB, EEGJLNBJNBI);
	}

	::System::Int32 CompareTo(::EIENNLKFFIK_NGJNANGBDCH* AKKLNKEOECJ)
	{
		return ((::System::Int32(*)(::PVOID, ::EIENNLKFFIK_NGJNANGBDCH*))((::PBYTE)hIl2Cpp + EIENNLKFFIK_NGJNANGBDCH_COMPARETO_OFFSET))(this, AKKLNKEOECJ);
	}
};
