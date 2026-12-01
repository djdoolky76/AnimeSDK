#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class JJPKBOHEEMI;
namespace System { template <typename T1, typename T2> class Action_2; }

#define ABFLFKFCFHB_GCOODOEBJFO_ODJJCLOLIDC_OFFSET UNITYSDK_OFFSET(0x1CE625D0)
#define ABFLFKFCFHB_GCOODOEBJFO_PKHCEAOPBLG_OFFSET UNITYSDK_OFFSET(0x1CE62640)
#define ABFLFKFCFHB_GCOODOEBJFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE625C0)

inline static constexpr unsigned int ABFLFKFCFHB_GCOODOEBJFO_TypeDefinitionIndex = 79079;

class ABFLFKFCFHB_GCOODOEBJFO : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::JJPKBOHEEMI*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_GCOODOEBJFO__CTOR_OFFSET))(this);
	}

	::System::Void ODJJCLOLIDC(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_GCOODOEBJFO_ODJJCLOLIDC_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void PKHCEAOPBLG(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_GCOODOEBJFO_PKHCEAOPBLG_OFFSET))(this, FNBDDGINFIM);
	}
};
