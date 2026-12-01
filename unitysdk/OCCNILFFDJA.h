#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIFNPPIMBFF.h"
#include "unitysdk/IDFIFGMOHOB.h"

class AGLAPKDIHHE;
class LKCFKBICDDO;
class NDHHGAJMIBP;

#define OCCNILFFDJA_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1FAA0EB0)
#define OCCNILFFDJA_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x1FAA1310)
#define OCCNILFFDJA_DILIACDBGDD_OFFSET UNITYSDK_OFFSET(0x1FAA10F0)
#define OCCNILFFDJA_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x1FAA0E40)
#define OCCNILFFDJA_FAIPKEHDAPP_OFFSET UNITYSDK_OFFSET(0x1FAA0D00)
#define OCCNILFFDJA_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1FAA1270)
#define OCCNILFFDJA_MKPAKIGODEJ_OFFSET UNITYSDK_OFFSET(0x1FAA1180)
#define OCCNILFFDJA__CTOR_OFFSET UNITYSDK_OFFSET(0x1FAA1070)

inline static constexpr unsigned int OCCNILFFDJA_TypeDefinitionIndex = 98837;

class OCCNILFFDJA : public ::PIFNPPIMBFF
{
public:
	// static const ::System::String* HPCPLHFNCDL; // 0x0
	// static const ::System::String* FPAHGFHENFF; // 0x0
	// static const ::System::String* GOEOHKJKOEH; // 0x0
	// static const ::System::String* MHOHOIBCJAK; // 0x0
	::NDHHGAJMIBP* MLPEIDNHAKF; // 0x28
	::LKCFKBICDDO* JOLFNJEMONB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCCNILFFDJA__CTOR_OFFSET))(this);
	}

	::System::Void FAIPKEHDAPP(::AGLAPKDIHHE* MLPEIDNHAKF)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + OCCNILFFDJA_FAIPKEHDAPP_OFFSET))(this, MLPEIDNHAKF);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCCNILFFDJA_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OCCNILFFDJA_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void DILIACDBGDD(::AGLAPKDIHHE* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + OCCNILFFDJA_DILIACDBGDD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void MKPAKIGODEJ(::IDFIFGMOHOB CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::IDFIFGMOHOB))((::PBYTE)hIl2Cpp + OCCNILFFDJA_MKPAKIGODEJ_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void MKGPILMNMEJ(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OCCNILFFDJA_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCCNILFFDJA_DGOPHPDMBAJ_OFFSET))(this);
	}
};
