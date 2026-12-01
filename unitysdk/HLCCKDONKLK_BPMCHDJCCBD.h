#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KECCFLAGEFG;

#define HLCCKDONKLK_BPMCHDJCCBD_KHHNMMEGCFF_OFFSET UNITYSDK_OFFSET(0x1165AC90)
#define HLCCKDONKLK_BPMCHDJCCBD__CTOR_OFFSET UNITYSDK_OFFSET(0x1165AC80)

inline static constexpr unsigned int HLCCKDONKLK_BPMCHDJCCBD_TypeDefinitionIndex = 70339;

class HLCCKDONKLK_BPMCHDJCCBD : public ::System::Object
{
public:
	::System::Int32 BIOCAHKFBAA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_BPMCHDJCCBD__CTOR_OFFSET))(this);
	}

	::System::Boolean KHHNMMEGCFF(::KECCFLAGEFG* BPPJJJLHBJE)
	{
		return ((::System::Boolean(*)(::PVOID, ::KECCFLAGEFG*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_BPMCHDJCCBD_KHHNMMEGCFF_OFFSET))(this, BPPJJJLHBJE);
	}
};
