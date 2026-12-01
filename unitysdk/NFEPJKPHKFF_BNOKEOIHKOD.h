#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MLNDJDMBDMI;
class NFEPJKPHKFF;
namespace System { class Action; }

#define NFEPJKPHKFF_BNOKEOIHKOD_EPJHFHPHIFM_OFFSET UNITYSDK_OFFSET(0x16AE6ED0)
#define NFEPJKPHKFF_BNOKEOIHKOD_GNCGCLDBICF_OFFSET UNITYSDK_OFFSET(0x16AE6E90)
#define NFEPJKPHKFF_BNOKEOIHKOD__CTOR_OFFSET UNITYSDK_OFFSET(0x16AE6E80)

inline static constexpr unsigned int NFEPJKPHKFF_BNOKEOIHKOD_TypeDefinitionIndex = 60534;

class NFEPJKPHKFF_BNOKEOIHKOD : public ::System::Object
{
public:
	::System::Action* HCJBPBDEPJK; // 0x10
	::System::Action* PKEMPOEHCNP; // 0x18
	::NFEPJKPHKFF* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFEPJKPHKFF_BNOKEOIHKOD__CTOR_OFFSET))(this);
	}

	::System::Void GNCGCLDBICF(::MLNDJDMBDMI* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::MLNDJDMBDMI*))((::PBYTE)hIl2Cpp + NFEPJKPHKFF_BNOKEOIHKOD_GNCGCLDBICF_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void EPJHFHPHIFM(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + NFEPJKPHKFF_BNOKEOIHKOD_EPJHFHPHIFM_OFFSET))(this, KGJJFADDCOI);
	}
};
