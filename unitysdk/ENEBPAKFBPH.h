#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDNJNFBGGJE.h"
#include "unitysdk/BJCJEIJPPMF.h"
#include "unitysdk/EHMDCMFKHBA.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define ENEBPAKFBPH_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x7DC6B0)
#define ENEBPAKFBPH_BAHACDPIPPG_OFFSET UNITYSDK_OFFSET(0x7DC660)
#define ENEBPAKFBPH_PEFPLAAHACE_OFFSET UNITYSDK_OFFSET(0x7DC650)
#define ENEBPAKFBPH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DC640)

inline static constexpr unsigned int ENEBPAKFBPH_TypeDefinitionIndex = 94923;

struct alignas(4) ENEBPAKFBPH
{
	::BDNJNFBGGJE OANIHAEPHAC; // 0x10
	::EHMDCMFKHBA CAOLDCBGIOM; // 0x14
	::BJCJEIJPPMF HGEINIGJLHA; // 0x18
	::BJCJEIJPPMF LGLNGAHHIOF; // 0x1C

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEBPAKFBPH_TOSTRING_OFFSET))(this);
	}

	::System::Boolean PEFPLAAHACE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEBPAKFBPH_PEFPLAAHACE_OFFSET))(this);
	}

	::BJCJEIJPPMF BAHACDPIPPG()
	{
		return ((::BJCJEIJPPMF(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEBPAKFBPH_BAHACDPIPPG_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEBPAKFBPH_BAFJFFOCDAC_OFFSET))(this);
	}
};
