#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DOBJCIAHCHP.h"

#define OIPBPFJOGOI_KNFLMDJMDHD_OFFSET UNITYSDK_OFFSET(0x17A1E1A0)
#define OIPBPFJOGOI__CTOR_OFFSET UNITYSDK_OFFSET(0x17A1E2A0)

inline static constexpr unsigned int OIPBPFJOGOI_TypeDefinitionIndex = 92852;

class OIPBPFJOGOI : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle HDGPBFMFILE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIPBPFJOGOI__CTOR_OFFSET))(this);
	}

	::System::Boolean KNFLMDJMDHD(::DOBJCIAHCHP KENLPGCAIPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::DOBJCIAHCHP))((::PBYTE)hIl2Cpp + OIPBPFJOGOI_KNFLMDJMDHD_OFFSET))(this, KENLPGCAIPB);
	}
};
