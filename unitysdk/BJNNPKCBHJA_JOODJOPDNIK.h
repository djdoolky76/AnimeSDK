#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BJNNPKCBHJA_JOODJOPDNIK_APJLLDFOFJB_OFFSET UNITYSDK_OFFSET(0x177AF970)
#define BJNNPKCBHJA_JOODJOPDNIK__CTOR_OFFSET UNITYSDK_OFFSET(0x177AF960)

inline static constexpr unsigned int BJNNPKCBHJA_JOODJOPDNIK_TypeDefinitionIndex = 51720;

class BJNNPKCBHJA_JOODJOPDNIK : public ::System::Object
{
public:
	::System::Action* ILEFDHGPKBL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_JOODJOPDNIK__CTOR_OFFSET))(this);
	}

	::System::Void APJLLDFOFJB(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_JOODJOPDNIK_APJLLDFOFJB_OFFSET))(this, CEJDBPLDPBK);
	}
};
