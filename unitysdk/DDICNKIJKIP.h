#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define DDICNKIJKIP_ABNOFEBGAKF_OFFSET UNITYSDK_OFFSET(0x15BA2830)
#define DDICNKIJKIP__CTOR_OFFSET UNITYSDK_OFFSET(0x15BA2820)

inline static constexpr unsigned int DDICNKIJKIP_TypeDefinitionIndex = 95857;

class DDICNKIJKIP : public ::System::Object
{
public:
	::System::String* BGMJBPILAPC; // 0x10
	::System::UInt32 HIEFBLJIGBM; // 0x18
	::System::Int32 MAJDFCPEDOK; // 0x1C
	::System::Single LHBCAPDJBKJ; // 0x20
	::System::Single EBEOIFDHMKA; // 0x24
	::System::Boolean AIHFLNCFMAH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDICNKIJKIP__CTOR_OFFSET))(this);
	}

	::System::Boolean ABNOFEBGAKF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DDICNKIJKIP_ABNOFEBGAKF_OFFSET))(this);
	}
};
