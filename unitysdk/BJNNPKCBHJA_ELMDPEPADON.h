#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class OJJEOOBNGHK;
namespace System { template <typename T> class Action_1; }

#define BJNNPKCBHJA_ELMDPEPADON_AFNADLMJCAH_OFFSET UNITYSDK_OFFSET(0x126AF160)
#define BJNNPKCBHJA_ELMDPEPADON_AJCDONCPONJ_OFFSET UNITYSDK_OFFSET(0x126AF0F0)
#define BJNNPKCBHJA_ELMDPEPADON__CTOR_OFFSET UNITYSDK_OFFSET(0x126AF0E0)

inline static constexpr unsigned int BJNNPKCBHJA_ELMDPEPADON_TypeDefinitionIndex = 51722;

class BJNNPKCBHJA_ELMDPEPADON : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x10
	::System::Action_1<::OJJEOOBNGHK*>* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_ELMDPEPADON__CTOR_OFFSET))(this);
	}

	::System::Void AJCDONCPONJ(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_ELMDPEPADON_AJCDONCPONJ_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void AFNADLMJCAH(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_ELMDPEPADON_AFNADLMJCAH_OFFSET))(this, CEJDBPLDPBK);
	}
};
