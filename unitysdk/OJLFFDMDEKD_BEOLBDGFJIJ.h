#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define OJLFFDMDEKD_BEOLBDGFJIJ_IMKFMDOLGMJ_OFFSET UNITYSDK_OFFSET(0x18A94280)
#define OJLFFDMDEKD_BEOLBDGFJIJ_NFOIPICHICO_OFFSET UNITYSDK_OFFSET(0x18A94270)
#define OJLFFDMDEKD_BEOLBDGFJIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18A94260)

inline static constexpr unsigned int OJLFFDMDEKD_BEOLBDGFJIJ_TypeDefinitionIndex = 45086;

class OJLFFDMDEKD_BEOLBDGFJIJ : public ::System::Object
{
public:
	::System::Action* LIKBBMAJKPK; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLFFDMDEKD_BEOLBDGFJIJ__CTOR_OFFSET))(this);
	}

	::System::Void NFOIPICHICO(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OJLFFDMDEKD_BEOLBDGFJIJ_NFOIPICHICO_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void IMKFMDOLGMJ(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OJLFFDMDEKD_BEOLBDGFJIJ_IMKFMDOLGMJ_OFFSET))(this, OOFOCBNMLHG);
	}
};
