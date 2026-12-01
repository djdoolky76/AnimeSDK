#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMPJLNPCBKL.h"
#include "unitysdk/NKDFLEEFGDO_OOHAKOMOMKO.h"

#define NKDFLEEFGDO_BJHFILBENMJ_OFFSET UNITYSDK_OFFSET(0x1358AF00)
#define NKDFLEEFGDO_CIKADHOGIFN_OFFSET UNITYSDK_OFFSET(0x1358AEF0)
#define NKDFLEEFGDO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1358AE30)
#define NKDFLEEFGDO_GCGJMHFKFGN_OFFSET UNITYSDK_OFFSET(0x1358AEE0)
#define NKDFLEEFGDO_IDGJCCMJPGD_OFFSET UNITYSDK_OFFSET(0x1358ADF0)
#define NKDFLEEFGDO_JLIFEEGHNFM_OFFSET UNITYSDK_OFFSET(0x1358AE90)
#define NKDFLEEFGDO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1358ADB0)
#define NKDFLEEFGDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1358AE80)

inline static constexpr unsigned int NKDFLEEFGDO_TypeDefinitionIndex = 78511;

class NKDFLEEFGDO : public ::HMPJLNPCBKL
{
public:
	::System::Int32 OKLGHPLPPCC; // 0x18
	::System::Boolean _BPHMJBCBBLB_k__BackingField; // 0x1C
	::System::Byte _padding0[0x3];
	::System::Int32 KAJAIPBDKGO; // 0x20

	::System::Void _ctor(::System::Int32 CJDHHKACOIJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NKDFLEEFGDO__CTOR_OFFSET))(this, CJDHHKACOIJ);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDFLEEFGDO_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void IDGJCCMJPGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDFLEEFGDO_IDGJCCMJPGD_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDFLEEFGDO_DISPOSE_OFFSET))(this);
	}

	::NKDFLEEFGDO_OOHAKOMOMKO JLIFEEGHNFM()
	{
		return ((::NKDFLEEFGDO_OOHAKOMOMKO(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDFLEEFGDO_JLIFEEGHNFM_OFFSET))(this);
	}

	::System::Boolean GCGJMHFKFGN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDFLEEFGDO_GCGJMHFKFGN_OFFSET))(this);
	}

	::System::Void CIKADHOGIFN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NKDFLEEFGDO_CIKADHOGIFN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean BJHFILBENMJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDFLEEFGDO_BJHFILBENMJ_OFFSET))(this);
	}
};
