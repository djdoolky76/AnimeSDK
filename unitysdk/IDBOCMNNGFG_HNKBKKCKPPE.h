#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define IDBOCMNNGFG_HNKBKKCKPPE_AAOJNHABCGA_OFFSET UNITYSDK_OFFSET(0x1C731CC0)
#define IDBOCMNNGFG_HNKBKKCKPPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C731CB0)

inline static constexpr unsigned int IDBOCMNNGFG_HNKBKKCKPPE_TypeDefinitionIndex = 55256;

class IDBOCMNNGFG_HNKBKKCKPPE : public ::System::Object
{
public:
	::System::Int32 KIMFOIBPHCB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDBOCMNNGFG_HNKBKKCKPPE__CTOR_OFFSET))(this);
	}

	::System::String* AAOJNHABCGA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDBOCMNNGFG_HNKBKKCKPPE_AAOJNHABCGA_OFFSET))(this);
	}
};
