#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PBMNKEAEPLE;

#define JJKANCDBKAM_IJGCIDBPCKG_NFCBOCOLJGD_OFFSET UNITYSDK_OFFSET(0x1791D240)
#define JJKANCDBKAM_IJGCIDBPCKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1791D230)

inline static constexpr unsigned int JJKANCDBKAM_IJGCIDBPCKG_TypeDefinitionIndex = 77752;

class JJKANCDBKAM_IJGCIDBPCKG : public ::System::Object
{
public:
	::PBMNKEAEPLE* GLAGCHIHNCM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKANCDBKAM_IJGCIDBPCKG__CTOR_OFFSET))(this);
	}

	::System::Boolean NFCBOCOLJGD(::PBMNKEAEPLE* EHFMEBFEKIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::PBMNKEAEPLE*))((::PBYTE)hIl2Cpp + JJKANCDBKAM_IJGCIDBPCKG_NFCBOCOLJGD_OFFSET))(this, EHFMEBFEKIL);
	}
};
