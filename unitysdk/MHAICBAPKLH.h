#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/UICameraAtom.h"

class EMKOOGNPMFI;

#define MHAICBAPKLH_ABMMEDFLFGK_OFFSET UNITYSDK_OFFSET(0x15D5C430)
#define MHAICBAPKLH_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x15D5C0B0)
#define MHAICBAPKLH_BFBBBEOADKN_OFFSET UNITYSDK_OFFSET(0x15D5C440)
#define MHAICBAPKLH_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x15D5C360)
#define MHAICBAPKLH_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x15D5C020)
#define MHAICBAPKLH_OGPJKPCILKN_OFFSET UNITYSDK_OFFSET(0x15D5C450)
#define MHAICBAPKLH_OMJKEHLKGFP_OFFSET UNITYSDK_OFFSET(0x15D5C460)
#define MHAICBAPKLH__CTOR_OFFSET UNITYSDK_OFFSET(0x15D5C010)

inline static constexpr unsigned int MHAICBAPKLH_TypeDefinitionIndex = 90965;

class MHAICBAPKLH : public ::System::Object
{
public:
	::EMKOOGNPMFI* JBDHCNJNCPL; // 0x10
	::System::Boolean _ANEIJAJFBLO_k__BackingField; // 0x18
	::System::Boolean _GPNMOHKBJEG_k__BackingField; // 0x19
	::System::Byte _padding0[0x2];
	::System::Single ICKPDFOHHBH; // 0x1C
	::System::Single ENKDACFLLCO; // 0x20

	::System::Void _ctor(::EMKOOGNPMFI* JBDHCNJNCPL, ::System::Single ICKPDFOHHBH)
	{
		return ((::System::Void(*)(::PVOID, ::EMKOOGNPMFI*, ::System::Single))((::PBYTE)hIl2Cpp + MHAICBAPKLH__CTOR_OFFSET))(this, JBDHCNJNCPL, ICKPDFOHHBH);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHAICBAPKLH_KEEAOKKEBJL_OFFSET))(this);
	}

	::MoleMole::UICameraAtom APNOPDLLKKA()
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID))((::PBYTE)hIl2Cpp + MHAICBAPKLH_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHAICBAPKLH_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Void ABMMEDFLFGK(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MHAICBAPKLH_ABMMEDFLFGK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean BFBBBEOADKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHAICBAPKLH_BFBBBEOADKN_OFFSET))(this);
	}

	::System::Boolean OGPJKPCILKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHAICBAPKLH_OGPJKPCILKN_OFFSET))(this);
	}

	::System::Void OMJKEHLKGFP(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MHAICBAPKLH_OMJKEHLKGFP_OFFSET))(this, HNKPIJBBEMN);
	}
};
