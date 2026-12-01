#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define ECLMPKJDEFC_KJHJDGMLGJE_OFFSET UNITYSDK_OFFSET(0x15BE2C20)
#define ECLMPKJDEFC__CTOR_OFFSET UNITYSDK_OFFSET(0x15BE2C10)

inline static constexpr unsigned int ECLMPKJDEFC_TypeDefinitionIndex = 52493;

class ECLMPKJDEFC : public ::System::Object
{
public:
	::System::Action* DMMEDPKJMDB; // 0x10
	::System::Action* BEELHLNPOKN; // 0x18
	::System::Int32 OIIKFPGEBLC; // 0x20
	::System::Int32 IFJINCCKKNE; // 0x24
	::System::UInt32 OKMFJJDONLO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECLMPKJDEFC__CTOR_OFFSET))(this);
	}

	::System::Void KJHJDGMLGJE(::System::Boolean GDNNCNNHOIB, ::System::UInt32 PPLJMLINNGB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + ECLMPKJDEFC_KJHJDGMLGJE_OFFSET))(this, GDNNCNNHOIB, PPLJMLINNGB);
	}
};
