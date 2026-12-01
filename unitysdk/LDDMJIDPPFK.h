#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LDDMJIDPPFK_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x183BCA40)
#define LDDMJIDPPFK_IJLDHJNLHLO_OFFSET UNITYSDK_OFFSET(0x183BCA80)
#define LDDMJIDPPFK__CTOR_OFFSET UNITYSDK_OFFSET(0x183BCAF0)

inline static constexpr unsigned int LDDMJIDPPFK_TypeDefinitionIndex = 78279;

class LDDMJIDPPFK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDDMJIDPPFK__CTOR_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDDMJIDPPFK_BEFORERECYCLE_OFFSET))(this);
	}

	::System::UInt32 IJLDHJNLHLO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDDMJIDPPFK_IJLDHJNLHLO_OFFSET))(this);
	}
};
