#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define FCJLCKKCMIP_CDBHJNKFGAB_EIKADEJDOJP_OFFSET UNITYSDK_OFFSET(0x1985C370)
#define FCJLCKKCMIP_CDBHJNKFGAB_OCABNCLIPDL_OFFSET UNITYSDK_OFFSET(0x1985C360)
#define FCJLCKKCMIP_CDBHJNKFGAB__CTOR_OFFSET UNITYSDK_OFFSET(0x1985C350)

inline static constexpr unsigned int FCJLCKKCMIP_CDBHJNKFGAB_TypeDefinitionIndex = 54979;

class FCJLCKKCMIP_CDBHJNKFGAB : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_CDBHJNKFGAB__CTOR_OFFSET))(this);
	}

	::System::Void OCABNCLIPDL(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_CDBHJNKFGAB_OCABNCLIPDL_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void EIKADEJDOJP(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_CDBHJNKFGAB_EIKADEJDOJP_OFFSET))(this, OOFOCBNMLHG);
	}
};
