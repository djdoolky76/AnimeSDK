#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HKLGMDKJBJG_DJGFPNCNKDB_ECBPMBKDPIO_OFFSET UNITYSDK_OFFSET(0xD0047B0)
#define HKLGMDKJBJG_DJGFPNCNKDB_EOEECNHDMDB_OFFSET UNITYSDK_OFFSET(0xD0047C0)
#define HKLGMDKJBJG_DJGFPNCNKDB__CTOR_OFFSET UNITYSDK_OFFSET(0xD0047A0)

inline static constexpr unsigned int HKLGMDKJBJG_DJGFPNCNKDB_TypeDefinitionIndex = 90828;

class HKLGMDKJBJG_DJGFPNCNKDB : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_DJGFPNCNKDB__CTOR_OFFSET))(this);
	}

	::System::Void ECBPMBKDPIO(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_DJGFPNCNKDB_ECBPMBKDPIO_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void EOEECNHDMDB(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_DJGFPNCNKDB_EOEECNHDMDB_OFFSET))(this, OOFOCBNMLHG);
	}
};
