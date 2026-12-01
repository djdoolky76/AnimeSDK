#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define GEIHIBPHKEF_NOILDCKHHNC_ACJFPIJAOKH_OFFSET UNITYSDK_OFFSET(0x138A17F0)
#define GEIHIBPHKEF_NOILDCKHHNC_PJMBMMCHDPI_OFFSET UNITYSDK_OFFSET(0x138A17E0)
#define GEIHIBPHKEF_NOILDCKHHNC__CTOR_OFFSET UNITYSDK_OFFSET(0x138A17D0)

inline static constexpr unsigned int GEIHIBPHKEF_NOILDCKHHNC_TypeDefinitionIndex = 62514;

class GEIHIBPHKEF_NOILDCKHHNC : public ::System::Object
{
public:
	::System::Action* ODLOLNKMBLE; // 0x10
	::System::Action* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_NOILDCKHHNC__CTOR_OFFSET))(this);
	}

	::System::Void PJMBMMCHDPI(::CAJPOMFEFDH* MKNHOOEHMHI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_NOILDCKHHNC_PJMBMMCHDPI_OFFSET))(this, MKNHOOEHMHI);
	}

	::System::Void ACJFPIJAOKH(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_NOILDCKHHNC_ACJFPIJAOKH_OFFSET))(this, OOFOCBNMLHG);
	}
};
