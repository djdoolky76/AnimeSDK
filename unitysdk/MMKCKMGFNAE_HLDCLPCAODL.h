#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/JKBIMAHBCLL.h"
#include "unitysdk/KFHDDOHAALH.h"
#include "unitysdk/System/Object.h"

class MMKCKMGFNAE;

#define MMKCKMGFNAE_HLDCLPCAODL_NOHMPPOEHDL_OFFSET UNITYSDK_OFFSET(0x13DEB7C0)
#define MMKCKMGFNAE_HLDCLPCAODL_OIDCBLPDAFE_OFFSET UNITYSDK_OFFSET(0x13DEB870)
#define MMKCKMGFNAE_HLDCLPCAODL__CTOR_OFFSET UNITYSDK_OFFSET(0x13DEB7B0)

inline static constexpr unsigned int MMKCKMGFNAE_HLDCLPCAODL_TypeDefinitionIndex = 82059;

class MMKCKMGFNAE_HLDCLPCAODL : public ::System::Object
{
public:
	::EFOGHJBMEJN CECMHDOOKAD; // 0x10
	::EFOGHJBMEJN PHBIPJBHLHH; // 0x40
	::KFHDDOHAALH EAGHOAJNHBL; // 0x70
	::MMKCKMGFNAE* FNBOEMNMCMG; // 0x98
	::System::Int32 LALBDNDJDKD; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMKCKMGFNAE_HLDCLPCAODL__CTOR_OFFSET))(this);
	}

	::System::Void NOHMPPOEHDL(::JKBIMAHBCLL BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::JKBIMAHBCLL))((::PBYTE)hIl2Cpp + MMKCKMGFNAE_HLDCLPCAODL_NOHMPPOEHDL_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Void OIDCBLPDAFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMKCKMGFNAE_HLDCLPCAODL_OIDCBLPDAFE_OFFSET))(this);
	}
};
