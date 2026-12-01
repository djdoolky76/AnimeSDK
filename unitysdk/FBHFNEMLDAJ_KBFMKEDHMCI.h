#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class LKPKAOKDFFN;
namespace System { template <typename T> class Action_1; }

#define FBHFNEMLDAJ_KBFMKEDHMCI_KOFBFFNMCIP_OFFSET UNITYSDK_OFFSET(0x19A6E750)
#define FBHFNEMLDAJ_KBFMKEDHMCI__CTOR_OFFSET UNITYSDK_OFFSET(0x19A6E740)

inline static constexpr unsigned int FBHFNEMLDAJ_KBFMKEDHMCI_TypeDefinitionIndex = 94093;

class FBHFNEMLDAJ_KBFMKEDHMCI : public ::System::Object
{
public:
	::System::Action_1<::LKPKAOKDFFN*>* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_KBFMKEDHMCI__CTOR_OFFSET))(this);
	}

	::System::Void KOFBFFNMCIP(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_KBFMKEDHMCI_KOFBFFNMCIP_OFFSET))(this, BCEPDKEODDN);
	}
};
