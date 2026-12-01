#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define IACDMKFJNCH_LLLHDKJJOPN_FOICCPGHNPB_OFFSET UNITYSDK_OFFSET(0x18B29340)
#define IACDMKFJNCH_LLLHDKJJOPN__CTOR_OFFSET UNITYSDK_OFFSET(0x18B29330)

inline static constexpr unsigned int IACDMKFJNCH_LLLHDKJJOPN_TypeDefinitionIndex = 53036;

class IACDMKFJNCH_LLLHDKJJOPN : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::UInt32 JLMAFIADCFE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_LLLHDKJJOPN__CTOR_OFFSET))(this);
	}

	::System::Void FOICCPGHNPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_LLLHDKJJOPN_FOICCPGHNPB_OFFSET))(this);
	}
};
