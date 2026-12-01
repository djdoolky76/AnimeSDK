#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class FCJLCKKCMIP;
namespace System { class Action; }

#define FCJLCKKCMIP_OADPHMJDKMO_LLIDPOJNJED_OFFSET UNITYSDK_OFFSET(0x17154390)
#define FCJLCKKCMIP_OADPHMJDKMO_PCOHGKINHPO_OFFSET UNITYSDK_OFFSET(0x171541C0)
#define FCJLCKKCMIP_OADPHMJDKMO__CTOR_OFFSET UNITYSDK_OFFSET(0x171541B0)

inline static constexpr unsigned int FCJLCKKCMIP_OADPHMJDKMO_TypeDefinitionIndex = 54992;

class FCJLCKKCMIP_OADPHMJDKMO : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::FCJLCKKCMIP* FNBOEMNMCMG; // 0x18
	::System::Action* LACNGPIHBON; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_OADPHMJDKMO__CTOR_OFFSET))(this);
	}

	::System::Void PCOHGKINHPO(::CAJPOMFEFDH* MNOKDKHBFEK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_OADPHMJDKMO_PCOHGKINHPO_OFFSET))(this, MNOKDKHBFEK);
	}

	::System::Void LLIDPOJNJED(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_OADPHMJDKMO_LLIDPOJNJED_OFFSET))(this, OOFOCBNMLHG);
	}
};
