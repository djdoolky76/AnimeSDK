#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoScript/HollowSystemType.h"
#include "unitysdk/ProtoScript/HollowSystemUIState.h"
#include "unitysdk/System/Object.h"

#define KJJEEBHOFGP__CTOR_OFFSET UNITYSDK_OFFSET(0x1585BAB0)

inline static constexpr unsigned int KJJEEBHOFGP_TypeDefinitionIndex = 75027;

class KJJEEBHOFGP : public ::System::Object
{
public:
	::ProtoScript::HollowSystemType OHFNCDDMDNM; // 0x10
	::ProtoScript::HollowSystemUIState KHLGBBCGAAP; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJEEBHOFGP__CTOR_OFFSET))(this);
	}
};
