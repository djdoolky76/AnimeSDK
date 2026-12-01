#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHDAKJPEGLG.h"
#include "unitysdk/NNOEKNOENGH.h"

#define FOMDLCGMAIL_AANPGNCKHJP_OFFSET UNITYSDK_OFFSET(0x1F8C83B0)
#define FOMDLCGMAIL_GBLHGFNHDCB_OFFSET UNITYSDK_OFFSET(0x1F8C7FD0)
#define FOMDLCGMAIL_JOODBCPFFBK_OFFSET UNITYSDK_OFFSET(0x1F8C8540)
#define FOMDLCGMAIL_NJLHHOPNFIG_OFFSET UNITYSDK_OFFSET(0x1F8C8310)
#define FOMDLCGMAIL__CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C8300)

inline static constexpr unsigned int FOMDLCGMAIL_TypeDefinitionIndex = 97997;

class FOMDLCGMAIL : public ::BHDAKJPEGLG
{
public:
	::NNOEKNOENGH HKHKMBJKEBI; // 0x40
	::System::Single GMMMOJMLICC; // 0x48
	::System::Single FKDDFFNJECO; // 0x4C
	::System::Single OCIAKMOLIIO; // 0x50
	::System::Boolean FLMLDPDJGOJ; // 0x54
	::System::Byte _padding0[0x3];
	::NNOEKNOENGH JHCNJMPAMGC; // 0x58
	::NNOEKNOENGH HBEKFBODPBC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOMDLCGMAIL__CTOR_OFFSET))(this);
	}

	::System::Void GBLHGFNHDCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOMDLCGMAIL_GBLHGFNHDCB_OFFSET))(this);
	}

	::System::Void NJLHHOPNFIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOMDLCGMAIL_NJLHHOPNFIG_OFFSET))(this);
	}

	::System::Void AANPGNCKHJP(::NNOEKNOENGH OFPKANOIGHM, ::NNOEKNOENGH DPMGKOELAAK, ::System::Single OCIAKMOLIIO, ::System::Single HNADDAHLIFJ, ::System::Single CIKHMLLOPPE)
	{
		return ((::System::Void(*)(::PVOID, ::NNOEKNOENGH, ::NNOEKNOENGH, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FOMDLCGMAIL_AANPGNCKHJP_OFFSET))(this, OFPKANOIGHM, DPMGKOELAAK, OCIAKMOLIIO, HNADDAHLIFJ, CIKHMLLOPPE);
	}

	::System::Boolean JOODBCPFFBK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOMDLCGMAIL_JOODBCPFFBK_OFFSET))(this);
	}
};
