#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CGOOEOCFGAD;
class HFNMIPGJIMF_INBBEBCBLKJ;

#define HFNMIPGJIMF_JKBBLHOPBHA_BLFAGGDJACK_OFFSET UNITYSDK_OFFSET(0x17E45010)
#define HFNMIPGJIMF_JKBBLHOPBHA__CTOR_OFFSET UNITYSDK_OFFSET(0x17E45000)

inline static constexpr unsigned int HFNMIPGJIMF_JKBBLHOPBHA_TypeDefinitionIndex = 76288;

class HFNMIPGJIMF_JKBBLHOPBHA : public ::System::Object
{
public:
	::HFNMIPGJIMF_INBBEBCBLKJ* JOKIHLJDNPP; // 0x10
	::System::Int32 FNAFPLLBPPB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFNMIPGJIMF_JKBBLHOPBHA__CTOR_OFFSET))(this);
	}

	::System::Boolean BLFAGGDJACK(::CGOOEOCFGAD* GOFMHBMIAJO)
	{
		return ((::System::Boolean(*)(::PVOID, ::CGOOEOCFGAD*))((::PBYTE)hIl2Cpp + HFNMIPGJIMF_JKBBLHOPBHA_BLFAGGDJACK_OFFSET))(this, GOFMHBMIAJO);
	}
};
