#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ;
class OFIKNGFFHBL;
namespace System { class Action; }

#define NLIHOEHICEJ_LHKPCFJOAAH_GDPFPKPBJIM_OFFSET UNITYSDK_OFFSET(0x117D4B50)
#define NLIHOEHICEJ_LHKPCFJOAAH_JKGHIDFKAAB_OFFSET UNITYSDK_OFFSET(0x117D4C90)
#define NLIHOEHICEJ_LHKPCFJOAAH__CTOR_OFFSET UNITYSDK_OFFSET(0x117D4B40)

inline static constexpr unsigned int NLIHOEHICEJ_LHKPCFJOAAH_TypeDefinitionIndex = 39402;

class NLIHOEHICEJ_LHKPCFJOAAH : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::NLIHOEHICEJ* FNBOEMNMCMG; // 0x18
	::System::Action* LACNGPIHBON; // 0x20
	::System::Action* DKNPACKFMGM; // 0x28
	::OFIKNGFFHBL* GPMPDIGCOMM; // 0x30
	::OFIKNGFFHBL* KNIJMGMHKNA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_LHKPCFJOAAH__CTOR_OFFSET))(this);
	}

	::System::Void GDPFPKPBJIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_LHKPCFJOAAH_GDPFPKPBJIM_OFFSET))(this);
	}

	::System::Void JKGHIDFKAAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_LHKPCFJOAAH_JKGHIDFKAAB_OFFSET))(this);
	}
};
