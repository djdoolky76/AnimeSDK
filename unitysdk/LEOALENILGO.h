#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

#define LEOALENILGO_HKDABKEAEFB_OFFSET UNITYSDK_OFFSET(0x12E2F130)
#define LEOALENILGO_HPMLEHEKCLO_OFFSET UNITYSDK_OFFSET(0x12E2F2E0)
#define LEOALENILGO_LFLDOAOIHED_OFFSET UNITYSDK_OFFSET(0x12E2F4B0)
#define LEOALENILGO__CTOR_OFFSET UNITYSDK_OFFSET(0x12E2F120)

inline static constexpr unsigned int LEOALENILGO_TypeDefinitionIndex = 95780;

class LEOALENILGO : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEOALENILGO__CTOR_OFFSET))(this);
	}

	static ::System::Boolean HKDABKEAEFB(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + LEOALENILGO_HKDABKEAEFB_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean HPMLEHEKCLO(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + LEOALENILGO_HPMLEHEKCLO_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean LFLDOAOIHED()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + LEOALENILGO_LFLDOAOIHED_OFFSET))();
	}
};
