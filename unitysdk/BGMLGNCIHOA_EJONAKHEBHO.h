#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class HHKKFMGBINL;
namespace System { class Action; }

#define BGMLGNCIHOA_EJONAKHEBHO_AJGHGMKDBOK_OFFSET UNITYSDK_OFFSET(0x15A7E6A0)
#define BGMLGNCIHOA_EJONAKHEBHO__CTOR_OFFSET UNITYSDK_OFFSET(0x15A7BA00)

inline static constexpr unsigned int BGMLGNCIHOA_EJONAKHEBHO_TypeDefinitionIndex = 79344;

class BGMLGNCIHOA_EJONAKHEBHO : public ::System::Object
{
public:
	::HHKKFMGBINL* OIINPEHKEAP; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_EJONAKHEBHO__CTOR_OFFSET))(this);
	}

	::System::Void AJGHGMKDBOK(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_EJONAKHEBHO_AJGHGMKDBOK_OFFSET))(this, OOFOCBNMLHG);
	}
};
