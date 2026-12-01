#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

class LFPJCIBKALB;
class OFIKNGFFHBL;

#define LFPJCIBKALB_OMKMOHCPJAG_DPLHHCEDLON_OFFSET UNITYSDK_OFFSET(0x135E5B00)
#define LFPJCIBKALB_OMKMOHCPJAG__CTOR_OFFSET UNITYSDK_OFFSET(0x135E5AF0)

inline static constexpr unsigned int LFPJCIBKALB_OMKMOHCPJAG_TypeDefinitionIndex = 85692;

class LFPJCIBKALB_OMKMOHCPJAG : public ::System::Object
{
public:
	::OFIKNGFFHBL* GPMPDIGCOMM; // 0x10
	::LFPJCIBKALB* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPJCIBKALB_OMKMOHCPJAG__CTOR_OFFSET))(this);
	}

	::System::Nullable_1<::System::Boolean> DPLHHCEDLON(::System::Object* LIAKPCCGNHN)
	{
		return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LFPJCIBKALB_OMKMOHCPJAG_DPLHHCEDLON_OFFSET))(this, LIAKPCCGNHN);
	}
};
