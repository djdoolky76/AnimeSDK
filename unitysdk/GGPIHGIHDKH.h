#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKMKHLFGKGH.h"
#include "unitysdk/System/Object.h"

#define GGPIHGIHDKH_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x17C8F930)
#define GGPIHGIHDKH_IJLDHJNLHLO_OFFSET UNITYSDK_OFFSET(0x17C8F980)
#define GGPIHGIHDKH__CTOR_OFFSET UNITYSDK_OFFSET(0x17C8F9F0)

inline static constexpr unsigned int GGPIHGIHDKH_TypeDefinitionIndex = 77659;

class GGPIHGIHDKH : public ::System::Object
{
public:
	::AKMKHLFGKGH DGLLIHPLIMK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGPIHGIHDKH__CTOR_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGPIHGIHDKH_BEFORERECYCLE_OFFSET))(this);
	}

	::System::UInt32 IJLDHJNLHLO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGPIHGIHDKH_IJLDHJNLHLO_OFFSET))(this);
	}
};
