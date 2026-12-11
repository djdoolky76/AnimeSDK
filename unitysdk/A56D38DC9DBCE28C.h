#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define A56D38DC9DBCE28C_BAEB6F642CC908CA_OFFSET UNITYSDK_OFFSET(0xA73ED00)
#define A56D38DC9DBCE28C_E21692502DA16996_OFFSET UNITYSDK_OFFSET(0xA73ECF0)

inline static constexpr unsigned int A56D38DC9DBCE28C_TypeDefinitionIndex = 2829;

struct alignas(8) A56D38DC9DBCE28C
{
	::System::UInt32 _wRTPC; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _value; // 0x18

	::System::UInt32 E21692502DA16996()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + A56D38DC9DBCE28C_E21692502DA16996_OFFSET))(this);
	}

	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* BAEB6F642CC908CA()
	{
		return ((::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A56D38DC9DBCE28C_BAEB6F642CC908CA_OFFSET))(this);
	}
};
