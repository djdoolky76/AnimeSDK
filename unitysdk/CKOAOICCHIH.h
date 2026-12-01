#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCJFLANOEHC.h"
#include "unitysdk/System/Object.h"

#define CKOAOICCHIH_ISCONTEXTOF_OFFSET UNITYSDK_OFFSET(0x184B0750)
#define CKOAOICCHIH_NCEBAPKGIIK_OFFSET UNITYSDK_OFFSET(0x184B07B0)
#define CKOAOICCHIH_NMOEGCALHHN_OFFSET UNITYSDK_OFFSET(0x184B0740)
#define CKOAOICCHIH__CTOR_OFFSET UNITYSDK_OFFSET(0x184B07A0)

inline static constexpr unsigned int CKOAOICCHIH_TypeDefinitionIndex = 92906;

class CKOAOICCHIH : public ::System::Object
{
public:
	::System::Single _EPBPBDEHAOA_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKOAOICCHIH__CTOR_OFFSET))(this);
	}

	::System::Single NMOEGCALHHN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CKOAOICCHIH_NMOEGCALHHN_OFFSET))(this);
	}

	::System::Boolean IsContextOf(::BCJFLANOEHC OBDAAHAODLI)
	{
		return ((::System::Boolean(*)(::PVOID, ::BCJFLANOEHC))((::PBYTE)hIl2Cpp + CKOAOICCHIH_ISCONTEXTOF_OFFSET))(this, OBDAAHAODLI);
	}

	::System::Void NCEBAPKGIIK(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CKOAOICCHIH_NCEBAPKGIIK_OFFSET))(this, HNKPIJBBEMN);
	}
};
