#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class NHOPKPMANKA;
namespace System { template <typename T1, typename T2> class Action_2; }

#define ABFLFKFCFHB_IDPEEEJIMDI_GBJIPKEEFJM_OFFSET UNITYSDK_OFFSET(0x179A3170)
#define ABFLFKFCFHB_IDPEEEJIMDI_KGFOPODMGPE_OFFSET UNITYSDK_OFFSET(0x179A31C0)
#define ABFLFKFCFHB_IDPEEEJIMDI__CTOR_OFFSET UNITYSDK_OFFSET(0x179A3160)

inline static constexpr unsigned int ABFLFKFCFHB_IDPEEEJIMDI_TypeDefinitionIndex = 79053;

class ABFLFKFCFHB_IDPEEEJIMDI : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::NHOPKPMANKA*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_IDPEEEJIMDI__CTOR_OFFSET))(this);
	}

	::System::Void GBJIPKEEFJM(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_IDPEEEJIMDI_GBJIPKEEFJM_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void KGFOPODMGPE(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_IDPEEEJIMDI_KGFOPODMGPE_OFFSET))(this, FNBDDGINFIM);
	}
};
