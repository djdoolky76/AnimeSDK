#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NMHNMOFLMDO.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define EPLFHKBHCOB_NHOEOFEBAII__CTOR_OFFSET UNITYSDK_OFFSET(0x17D09680)

inline static constexpr unsigned int EPLFHKBHCOB_NHOEOFEBAII_TypeDefinitionIndex = 51464;

class EPLFHKBHCOB_NHOEOFEBAII : public ::System::Object
{
public:
	::System::Nullable_1<::System::Int32> DJKHHFLNAPM; // 0x10
	::System::Nullable_1<::System::Int32> ADNNPLHBGAC; // 0x18
	::System::Nullable_1<::System::Int64> FFMFNPANGLP; // 0x20
	::System::Byte _padding0[0x8];
	::System::UInt32 OICJHKGECPI; // 0x30
	::System::Nullable_1<::System::Int32> OMPFCHOHOFK; // 0x34
	::System::Byte _padding1[0x4];
	::NMHNMOFLMDO MIJHPIGAPCL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_NHOEOFEBAII__CTOR_OFFSET))(this);
	}
};
