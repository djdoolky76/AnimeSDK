#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDAMDMKLOIB.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class KAKABMJMHBN;
class NHHHDECBIOI;

#define FOEFEGHFIPD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177710A0)
#define FOEFEGHFIPD_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x177713D0)
#define FOEFEGHFIPD_IJPCAMFLLIM_OFFSET UNITYSDK_OFFSET(0x17771060)
#define FOEFEGHFIPD_PFFMIPEKCMJ_OFFSET UNITYSDK_OFFSET(0x17771210)
#define FOEFEGHFIPD__CCTOR_OFFSET UNITYSDK_OFFSET(0x17771160)
#define FOEFEGHFIPD__CTOR_OFFSET UNITYSDK_OFFSET(0x177710F0)

inline static constexpr unsigned int FOEFEGHFIPD_TypeDefinitionIndex = 51216;

class FOEFEGHFIPD : public ::EDAMDMKLOIB
{
public:
	static ::FOEFEGHFIPD** StaticGet_PAJFIBDFCFJ()
	{
		return (::FOEFEGHFIPD**)Il2CppClass::FromTypeDefinitionIndex(FOEFEGHFIPD_TypeDefinitionIndex)->GetStaticField(0x33770);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOEFEGHFIPD__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FOEFEGHFIPD__CCTOR_OFFSET))();
	}

	::System::Void IJPCAMFLLIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOEFEGHFIPD_IJPCAMFLLIM_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOEFEGHFIPD_DISPOSE_OFFSET))(this);
	}

	static ::FOEFEGHFIPD* PFFMIPEKCMJ(::NHHHDECBIOI*& IHOKIDEEOCM, ::KAKABMJMHBN*& LIEGCLMMJML)
	{
		return ((::FOEFEGHFIPD*(*)(::NHHHDECBIOI*&, ::KAKABMJMHBN*&))((::PBYTE)hIl2Cpp + FOEFEGHFIPD_PFFMIPEKCMJ_OFFSET))(IHOKIDEEOCM, LIEGCLMMJML);
	}

	static ::FOEFEGHFIPD* FCMCFAJKCED(::NHHHDECBIOI*& IHOKIDEEOCM, ::KAKABMJMHBN*& LIEGCLMMJML, ::MoleMole::EntityHandle& LJMMGPMHHFO)
	{
		return ((::FOEFEGHFIPD*(*)(::NHHHDECBIOI*&, ::KAKABMJMHBN*&, ::MoleMole::EntityHandle&))((::PBYTE)hIl2Cpp + FOEFEGHFIPD_FCMCFAJKCED_OFFSET))(IHOKIDEEOCM, LIEGCLMMJML, LJMMGPMHHFO);
	}
};
