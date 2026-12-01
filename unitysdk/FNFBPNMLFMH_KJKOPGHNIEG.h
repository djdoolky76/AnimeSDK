#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJKGNCDGBEN.h"
#include "unitysdk/System/EventArgs.h"

#define FNFBPNMLFMH_KJKOPGHNIEG__CTOR_OFFSET UNITYSDK_OFFSET(0x15750BD0)

inline static constexpr unsigned int FNFBPNMLFMH_KJKOPGHNIEG_TypeDefinitionIndex = 48006;

class FNFBPNMLFMH_KJKOPGHNIEG : public ::System::EventArgs
{
public:
	::System::UInt64 BHKNOBNPJLJ; // 0x10
	::System::Boolean BCDLFIBCBIJ; // 0x18
	::System::Byte _padding0[0x3];
	::AJKGNCDGBEN GDEFLNDKKPD; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFBPNMLFMH_KJKOPGHNIEG__CTOR_OFFSET))(this);
	}
};
