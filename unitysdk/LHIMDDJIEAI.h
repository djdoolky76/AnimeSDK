#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define LHIMDDJIEAI_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x15D8A610)
#define LHIMDDJIEAI_IJLDHJNLHLO_OFFSET UNITYSDK_OFFSET(0x15D8A660)
#define LHIMDDJIEAI__CTOR_OFFSET UNITYSDK_OFFSET(0x15D8A6D0)

inline static constexpr unsigned int LHIMDDJIEAI_TypeDefinitionIndex = 76167;

class LHIMDDJIEAI : public ::System::Object
{
public:
	::System::String* NNNLPBKOLLM; // 0x10
	::System::Int32 NPKCLHCCMPG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHIMDDJIEAI__CTOR_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHIMDDJIEAI_BEFORERECYCLE_OFFSET))(this);
	}

	::System::UInt32 IJLDHJNLHLO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHIMDDJIEAI_IJLDHJNLHLO_OFFSET))(this);
	}
};
