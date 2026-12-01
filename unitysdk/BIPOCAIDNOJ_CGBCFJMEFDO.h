#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class NOKCFODFCMJ;
namespace System { template <typename T> class Action_1; }

#define BIPOCAIDNOJ_CGBCFJMEFDO_DHGHAPLLPIG_OFFSET UNITYSDK_OFFSET(0x1B5641E0)
#define BIPOCAIDNOJ_CGBCFJMEFDO_IHLNLJAFIHM_OFFSET UNITYSDK_OFFSET(0x1B564170)
#define BIPOCAIDNOJ_CGBCFJMEFDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1B564160)

inline static constexpr unsigned int BIPOCAIDNOJ_CGBCFJMEFDO_TypeDefinitionIndex = 51119;

class BIPOCAIDNOJ_CGBCFJMEFDO : public ::System::Object
{
public:
	::System::Action_1<::NOKCFODFCMJ*>* HFDCCPOBOJC; // 0x10
	::System::Action_1<::NOKCFODFCMJ*>* ACBMFMFOMBH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_CGBCFJMEFDO__CTOR_OFFSET))(this);
	}

	::System::Void IHLNLJAFIHM(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_CGBCFJMEFDO_IHLNLJAFIHM_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void DHGHAPLLPIG(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_CGBCFJMEFDO_DHGHAPLLPIG_OFFSET))(this, MCEDDBJIHHF);
	}
};
