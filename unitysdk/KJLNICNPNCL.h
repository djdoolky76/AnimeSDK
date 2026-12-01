#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFEFFGIEADA.h"
#include "unitysdk/System/Object.h"

class DIMJAINOEHK;

#define KJLNICNPNCL_CIFHKEMEAAL_OFFSET UNITYSDK_OFFSET(0x10BB0830)
#define KJLNICNPNCL_ENNJFEEAANB_OFFSET UNITYSDK_OFFSET(0x10BB06B0)
#define KJLNICNPNCL_ICDJAAMBKJM_OFFSET UNITYSDK_OFFSET(0x10BB05E0)
#define KJLNICNPNCL_JFDMIADHBCF_OFFSET UNITYSDK_OFFSET(0x10BB0520)
#define KJLNICNPNCL_LOFFKCPDOCI_OFFSET UNITYSDK_OFFSET(0x10BB0660)
#define KJLNICNPNCL__CTOR_OFFSET UNITYSDK_OFFSET(0x10BB0500)

inline static constexpr unsigned int KJLNICNPNCL_TypeDefinitionIndex = 41923;

class KJLNICNPNCL : public ::System::Object
{
public:
	::DIMJAINOEHK* OAEGPGONPBG; // 0x10
	::IFEFFGIEADA FJIIAOJEJFE; // 0x18
	::System::Single JLBNLEIONPA; // 0x1C
	::System::Single GDEIEBIAPPJ; // 0x20
	::System::Single FGCCBJCKMMB; // 0x24
	::System::Single KAEDCIMGBKE; // 0x28
	::System::Single JPMLAPNOLOC; // 0x2C
	::System::Single LMEIBIEJJFK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJLNICNPNCL__CTOR_OFFSET))(this);
	}

	::System::Void JFDMIADHBCF(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KJLNICNPNCL_JFDMIADHBCF_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void LOFFKCPDOCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJLNICNPNCL_LOFFKCPDOCI_OFFSET))(this);
	}

	::System::Void ENNJFEEAANB(::DIMJAINOEHK* HMFCHLHFKMH)
	{
		return ((::System::Void(*)(::PVOID, ::DIMJAINOEHK*))((::PBYTE)hIl2Cpp + KJLNICNPNCL_ENNJFEEAANB_OFFSET))(this, HMFCHLHFKMH);
	}

	::System::Void CIFHKEMEAAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJLNICNPNCL_CIFHKEMEAAL_OFFSET))(this);
	}

	::System::Void ICDJAAMBKJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJLNICNPNCL_ICDJAAMBKJM_OFFSET))(this);
	}
};
