#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBNFLNHBEDN;

#define IBNFLNHBEDN_AILMCDGPFEG_NDFIFACCLLH_OFFSET UNITYSDK_OFFSET(0x18DE2A40)
#define IBNFLNHBEDN_AILMCDGPFEG__CTOR_OFFSET UNITYSDK_OFFSET(0x18DE2A30)

inline static constexpr unsigned int IBNFLNHBEDN_AILMCDGPFEG_TypeDefinitionIndex = 76166;

class IBNFLNHBEDN_AILMCDGPFEG : public ::System::Object
{
public:
	::IBNFLNHBEDN* FNBOEMNMCMG; // 0x10
	::System::Int32 GKMOMGCGIDM; // 0x18
	::System::Int32 HHLACAFAKFG; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_AILMCDGPFEG__CTOR_OFFSET))(this);
	}

	::System::Void NDFIFACCLLH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_AILMCDGPFEG_NDFIFACCLLH_OFFSET))(this);
	}
};
