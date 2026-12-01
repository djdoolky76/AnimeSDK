#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDEEMOPPADH.h"
#include "unitysdk/System/Object.h"

#define ODGBKPFPLGL_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x12927050)
#define ODGBKPFPLGL_IJLDHJNLHLO_OFFSET UNITYSDK_OFFSET(0x129270B0)
#define ODGBKPFPLGL__CTOR_OFFSET UNITYSDK_OFFSET(0x12927120)

inline static constexpr unsigned int ODGBKPFPLGL_TypeDefinitionIndex = 84687;

class ODGBKPFPLGL : public ::System::Object
{
public:
	::GDEEMOPPADH LOPDAEMFMLK; // 0x10
	::GDEEMOPPADH GJAPMKJJCLA; // 0x30
	::System::Boolean CMKLNFMGPEJ; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODGBKPFPLGL__CTOR_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODGBKPFPLGL_BEFORERECYCLE_OFFSET))(this);
	}

	::System::UInt32 IJLDHJNLHLO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODGBKPFPLGL_IJLDHJNLHLO_OFFSET))(this);
	}
};
