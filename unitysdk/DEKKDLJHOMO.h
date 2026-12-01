#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOINEEBCGNA.h"
#include "unitysdk/GNAKHCBKOLP.h"

namespace System { class String; }

#define DEKKDLJHOMO_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x19A0CF40)
#define DEKKDLJHOMO_CPIENFBLALG_OFFSET UNITYSDK_OFFSET(0x19A0CF30)
#define DEKKDLJHOMO__CTOR_OFFSET UNITYSDK_OFFSET(0x19A0CF80)

inline static constexpr unsigned int DEKKDLJHOMO_TypeDefinitionIndex = 52755;

class DEKKDLJHOMO : public ::BOINEEBCGNA
{
public:
	::System::String* KCCGPMEDKFF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKKDLJHOMO__CTOR_OFFSET))(this);
	}

	::GNAKHCBKOLP CPIENFBLALG()
	{
		return ((::GNAKHCBKOLP(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKKDLJHOMO_CPIENFBLALG_OFFSET))(this);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKKDLJHOMO_CJNNEEGCDGC_OFFSET))(this);
	}
};
