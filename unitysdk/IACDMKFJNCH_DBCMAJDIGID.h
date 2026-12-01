#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
class JFFLGHEOLLI;
namespace System { class Action; }

#define IACDMKFJNCH_DBCMAJDIGID_GEKPBEJOOBB_OFFSET UNITYSDK_OFFSET(0x18DDC180)
#define IACDMKFJNCH_DBCMAJDIGID_OHLNDMKKHIC_OFFSET UNITYSDK_OFFSET(0x18DDC190)
#define IACDMKFJNCH_DBCMAJDIGID__CTOR_OFFSET UNITYSDK_OFFSET(0x18DDC170)

inline static constexpr unsigned int IACDMKFJNCH_DBCMAJDIGID_TypeDefinitionIndex = 52992;

class IACDMKFJNCH_DBCMAJDIGID : public ::System::Object
{
public:
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18
	::System::Action* LACNGPIHBON; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_DBCMAJDIGID__CTOR_OFFSET))(this);
	}

	::System::Void GEKPBEJOOBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_DBCMAJDIGID_GEKPBEJOOBB_OFFSET))(this);
	}

	::System::Void OHLNDMKKHIC(::JFFLGHEOLLI* CNIDHOJGLNG)
	{
		return ((::System::Void(*)(::PVOID, ::JFFLGHEOLLI*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_DBCMAJDIGID_OHLNDMKKHIC_OFFSET))(this, CNIDHOJGLNG);
	}
};
