#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CMCHGKJMHBP;
class IBNFLNHBEDN_MGPEDEJBEHD;

#define IBNFLNHBEDN_LGPAKMPDFGG_LOOMAMCIEOI_OFFSET UNITYSDK_OFFSET(0x1CEED930)
#define IBNFLNHBEDN_LGPAKMPDFGG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEE94C0)

inline static constexpr unsigned int IBNFLNHBEDN_LGPAKMPDFGG_TypeDefinitionIndex = 76153;

class IBNFLNHBEDN_LGPAKMPDFGG : public ::System::Object
{
public:
	::IBNFLNHBEDN_MGPEDEJBEHD* FDGBMMMEJOC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_LGPAKMPDFGG__CTOR_OFFSET))(this);
	}

	::System::Boolean LOOMAMCIEOI(::CMCHGKJMHBP* NHACBIKBMIJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::CMCHGKJMHBP*))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_LGPAKMPDFGG_LOOMAMCIEOI_OFFSET))(this, NHACBIKBMIJ);
	}
};
