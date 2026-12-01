#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KHCMGKKBMNH;

#define NKPCMHEODPO_HALPMNCAACJ_DODKMIBCMPH_OFFSET UNITYSDK_OFFSET(0xE544BC0)
#define NKPCMHEODPO_HALPMNCAACJ__CTOR_OFFSET UNITYSDK_OFFSET(0xE544BB0)

inline static constexpr unsigned int NKPCMHEODPO_HALPMNCAACJ_TypeDefinitionIndex = 82968;

class NKPCMHEODPO_HALPMNCAACJ : public ::System::Object
{
public:
	::System::UInt32 HJCGMCBJIIM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKPCMHEODPO_HALPMNCAACJ__CTOR_OFFSET))(this);
	}

	::System::Boolean DODKMIBCMPH(::KHCMGKKBMNH* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::KHCMGKKBMNH*))((::PBYTE)hIl2Cpp + NKPCMHEODPO_HALPMNCAACJ_DODKMIBCMPH_OFFSET))(this, CLNKAKKJGIA);
	}
};
