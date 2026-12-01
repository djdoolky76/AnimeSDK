#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IOJMIEHAEJC.h"

class KHFFBJDIGDI;

#define KIDFKHHAMLI_APIDPMLMBCC_OFFSET UNITYSDK_OFFSET(0x1C40AD70)
#define KIDFKHHAMLI_CCDBAEBLMIA_OFFSET UNITYSDK_OFFSET(0x1C40AEC0)
#define KIDFKHHAMLI_ILNLBNLAMCD_OFFSET UNITYSDK_OFFSET(0x1C40ADD0)

inline static constexpr unsigned int KIDFKHHAMLI_TypeDefinitionIndex = 65657;

class KIDFKHHAMLI : public ::System::Object
{
public:
	static ::KHFFBJDIGDI* APIDPMLMBCC(::IOJMIEHAEJC& FDFGJKEHCEN)
	{
		return ((::KHFFBJDIGDI*(*)(::IOJMIEHAEJC&))((::PBYTE)hIl2Cpp + KIDFKHHAMLI_APIDPMLMBCC_OFFSET))(FDFGJKEHCEN);
	}

	static ::System::Single ILNLBNLAMCD(::IOJMIEHAEJC& FDFGJKEHCEN)
	{
		return ((::System::Single(*)(::IOJMIEHAEJC&))((::PBYTE)hIl2Cpp + KIDFKHHAMLI_ILNLBNLAMCD_OFFSET))(FDFGJKEHCEN);
	}

	static ::System::Single CCDBAEBLMIA(::IOJMIEHAEJC& FDFGJKEHCEN)
	{
		return ((::System::Single(*)(::IOJMIEHAEJC&))((::PBYTE)hIl2Cpp + KIDFKHHAMLI_CCDBAEBLMIA_OFFSET))(FDFGJKEHCEN);
	}
};
