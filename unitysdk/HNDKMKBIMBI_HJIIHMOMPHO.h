#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HOCBGLLPABO;
class LPHELMOCDBE;

#define HNDKMKBIMBI_HJIIHMOMPHO_LBKBFONJOIO_OFFSET UNITYSDK_OFFSET(0x18A11990)
#define HNDKMKBIMBI_HJIIHMOMPHO_PCNKKLJPHDI_OFFSET UNITYSDK_OFFSET(0x18A11960)
#define HNDKMKBIMBI_HJIIHMOMPHO__CTOR_OFFSET UNITYSDK_OFFSET(0x18A11950)

inline static constexpr unsigned int HNDKMKBIMBI_HJIIHMOMPHO_TypeDefinitionIndex = 91356;

class HNDKMKBIMBI_HJIIHMOMPHO : public ::System::Object
{
public:
	::System::UInt32 MGAGAFKCDDP; // 0x10
	::System::Int32 KEMKLEKGHDB; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNDKMKBIMBI_HJIIHMOMPHO__CTOR_OFFSET))(this);
	}

	::System::Boolean PCNKKLJPHDI(::HOCBGLLPABO* MHPFMEMMLOO)
	{
		return ((::System::Boolean(*)(::PVOID, ::HOCBGLLPABO*))((::PBYTE)hIl2Cpp + HNDKMKBIMBI_HJIIHMOMPHO_PCNKKLJPHDI_OFFSET))(this, MHPFMEMMLOO);
	}

	::System::Boolean LBKBFONJOIO(::LPHELMOCDBE* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::LPHELMOCDBE*))((::PBYTE)hIl2Cpp + HNDKMKBIMBI_HJIIHMOMPHO_LBKBFONJOIO_OFFSET))(this, NLIGAOIEMNM);
	}
};
