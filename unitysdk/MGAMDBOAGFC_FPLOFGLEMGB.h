#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MGAMDBOAGFC;
namespace System { class Exception; }
namespace System { template <typename T> class Action_1; }

#define MGAMDBOAGFC_FPLOFGLEMGB_FDGCKHHBPCB_OFFSET UNITYSDK_OFFSET(0x148E39B0)
#define MGAMDBOAGFC_FPLOFGLEMGB_HMMLLIMMPKE_OFFSET UNITYSDK_OFFSET(0x148E39D0)
#define MGAMDBOAGFC_FPLOFGLEMGB_PAODLGFBGBK_OFFSET UNITYSDK_OFFSET(0x148E3990)
#define MGAMDBOAGFC_FPLOFGLEMGB__CTOR_OFFSET UNITYSDK_OFFSET(0x148E3980)

inline static constexpr unsigned int MGAMDBOAGFC_FPLOFGLEMGB_TypeDefinitionIndex = 60723;

class MGAMDBOAGFC_FPLOFGLEMGB : public ::System::Object
{
public:
	::System::Action_1<::System::Exception*>* LDLKPDDCDEP; // 0x10
	::MGAMDBOAGFC* NNLEPGMGGFI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_FPLOFGLEMGB__CTOR_OFFSET))(this);
	}

	::System::Void PAODLGFBGBK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_FPLOFGLEMGB_PAODLGFBGBK_OFFSET))(this);
	}

	::System::Void FDGCKHHBPCB(::System::Single ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_FPLOFGLEMGB_FDGCKHHBPCB_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Void HMMLLIMMPKE(::System::Exception* MEGOHELLPMP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_FPLOFGLEMGB_HMMLLIMMPKE_OFFSET))(this, MEGOHELLPMP);
	}
};
