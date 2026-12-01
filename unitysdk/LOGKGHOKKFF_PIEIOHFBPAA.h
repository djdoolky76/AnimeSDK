#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define LOGKGHOKKFF_PIEIOHFBPAA_CJLKCEPPFNL_OFFSET UNITYSDK_OFFSET(0x12E6F8F0)
#define LOGKGHOKKFF_PIEIOHFBPAA__CTOR_OFFSET UNITYSDK_OFFSET(0x12E6F8E0)

inline static constexpr unsigned int LOGKGHOKKFF_PIEIOHFBPAA_TypeDefinitionIndex = 54281;

class LOGKGHOKKFF_PIEIOHFBPAA : public ::System::Object
{
public:
	::System::Action* BAEBIIDJHJJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_PIEIOHFBPAA__CTOR_OFFSET))(this);
	}

	::System::Void CJLKCEPPFNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_PIEIOHFBPAA_CJLKCEPPFNL_OFFSET))(this);
	}
};
