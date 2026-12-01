#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JIPHJNLCKLK__CTOR_OFFSET UNITYSDK_OFFSET(0x1628D090)

inline static constexpr unsigned int JIPHJNLCKLK_TypeDefinitionIndex = 41517;

class JIPHJNLCKLK : public ::System::Object
{
public:
	::System::UInt32 PAOONDCFJDG; // 0x10
	::System::UInt32 AFJBNJJNKPA; // 0x14
	::System::Boolean FDLDGEJGMPL; // 0x18
	::System::Boolean BOBGGMMOKAG; // 0x19
	::System::Byte _padding0[0x2];
	::System::UInt32 POLDEDMOOLG; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIPHJNLCKLK__CTOR_OFFSET))(this);
	}
};
