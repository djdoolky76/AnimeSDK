#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define IKANNDFCLMN_PHPLCMNEDAA_BMFJJPEDINO_OFFSET UNITYSDK_OFFSET(0x1A1432E0)
#define IKANNDFCLMN_PHPLCMNEDAA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1432D0)

inline static constexpr unsigned int IKANNDFCLMN_PHPLCMNEDAA_TypeDefinitionIndex = 58584;

class IKANNDFCLMN_PHPLCMNEDAA : public ::System::Object
{
public:
	::System::Action* ODLOLNKMBLE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKANNDFCLMN_PHPLCMNEDAA__CTOR_OFFSET))(this);
	}

	::System::Void BMFJJPEDINO(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + IKANNDFCLMN_PHPLCMNEDAA_BMFJJPEDINO_OFFSET))(this, OOFOCBNMLHG);
	}
};
