#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class CDCLHIGDGDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define LFPBKCEKPII_MGKHEONKAKJ_CDAEBADBAMM_OFFSET UNITYSDK_OFFSET(0x168137D0)
#define LFPBKCEKPII_MGKHEONKAKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x168137C0)

inline static constexpr unsigned int LFPBKCEKPII_MGKHEONKAKJ_TypeDefinitionIndex = 66727;

class LFPBKCEKPII_MGKHEONKAKJ : public ::System::Object
{
public:
	::System::Action* HCJBPBDEPJK; // 0x10
	::System::Action_1<::CDCLHIGDGDH*>* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPBKCEKPII_MGKHEONKAKJ__CTOR_OFFSET))(this);
	}

	::System::Void CDAEBADBAMM(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LFPBKCEKPII_MGKHEONKAKJ_CDAEBADBAMM_OFFSET))(this, PHHDCIKMJBO);
	}
};
