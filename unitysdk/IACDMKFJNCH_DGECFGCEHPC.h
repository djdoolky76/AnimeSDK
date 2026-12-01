#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
namespace System { class Action; }

#define IACDMKFJNCH_DGECFGCEHPC_BLBBPKEBMIA_OFFSET UNITYSDK_OFFSET(0xD015AE0)
#define IACDMKFJNCH_DGECFGCEHPC__CTOR_OFFSET UNITYSDK_OFFSET(0xD015AD0)

inline static constexpr unsigned int IACDMKFJNCH_DGECFGCEHPC_TypeDefinitionIndex = 53008;

class IACDMKFJNCH_DGECFGCEHPC : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_DGECFGCEHPC__CTOR_OFFSET))(this);
	}

	::System::Void BLBBPKEBMIA(::System::UInt32 JOLCFOEOIOB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IACDMKFJNCH_DGECFGCEHPC_BLBBPKEBMIA_OFFSET))(this, JOLCFOEOIOB);
	}
};
