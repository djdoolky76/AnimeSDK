#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEGEFGIGADD.h"
#include "unitysdk/System/Object.h"

class PBFKOGMNAEI;

#define FMJAMGAFCPG_BIMFFFODKKP_OFFSET UNITYSDK_OFFSET(0x15CEE270)
#define FMJAMGAFCPG_GIKHHOKEAHE_OFFSET UNITYSDK_OFFSET(0x15CEE220)
#define FMJAMGAFCPG_INKFDMGBGDO_OFFSET UNITYSDK_OFFSET(0x15CEE210)
#define FMJAMGAFCPG__CTOR_OFFSET UNITYSDK_OFFSET(0x15CEE2B0)

inline static constexpr unsigned int FMJAMGAFCPG_TypeDefinitionIndex = 55233;

class FMJAMGAFCPG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMJAMGAFCPG__CTOR_OFFSET))(this);
	}

	::Il2CppArray<::BEGEFGIGADD>* INKFDMGBGDO()
	{
		return ((::Il2CppArray<::BEGEFGIGADD>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMJAMGAFCPG_INKFDMGBGDO_OFFSET))(this);
	}

	::System::Void GIKHHOKEAHE(::Il2CppArray<::PBFKOGMNAEI*>* OKABDFNMAGC)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::PBFKOGMNAEI*>*))((::PBYTE)hIl2Cpp + FMJAMGAFCPG_GIKHHOKEAHE_OFFSET))(this, OKABDFNMAGC);
	}

	::System::Void BIMFFFODKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMJAMGAFCPG_BIMFFFODKKP_OFFSET))(this);
	}
};
