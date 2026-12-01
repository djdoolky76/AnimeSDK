#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DAFAFNLDHKH_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x17044890)
#define DAFAFNLDHKH_IJLDHJNLHLO_OFFSET UNITYSDK_OFFSET(0x170448E0)
#define DAFAFNLDHKH__CTOR_OFFSET UNITYSDK_OFFSET(0x17044950)

inline static constexpr unsigned int DAFAFNLDHKH_TypeDefinitionIndex = 83540;

class DAFAFNLDHKH : public ::System::Object
{
public:
	::System::Int32 FIBGCBLFECK; // 0x10
	::System::Int32 BFBMENLHEPL; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFAFNLDHKH__CTOR_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFAFNLDHKH_BEFORERECYCLE_OFFSET))(this);
	}

	::System::UInt32 IJLDHJNLHLO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFAFNLDHKH_IJLDHJNLHLO_OFFSET))(this);
	}
};
