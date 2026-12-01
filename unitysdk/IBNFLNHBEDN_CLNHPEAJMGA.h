#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBNFLNHBEDN_MGPEDEJBEHD;

#define IBNFLNHBEDN_CLNHPEAJMGA_MPPFDGHFDHH_OFFSET UNITYSDK_OFFSET(0x1166B030)
#define IBNFLNHBEDN_CLNHPEAJMGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1166B020)

inline static constexpr unsigned int IBNFLNHBEDN_CLNHPEAJMGA_TypeDefinitionIndex = 76157;

class IBNFLNHBEDN_CLNHPEAJMGA : public ::System::Object
{
public:
	::System::Int32 FNAFPLLBPPB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_CLNHPEAJMGA__CTOR_OFFSET))(this);
	}

	::System::Boolean MPPFDGHFDHH(::IBNFLNHBEDN_MGPEDEJBEHD* FDGBMMMEJOC)
	{
		return ((::System::Boolean(*)(::PVOID, ::IBNFLNHBEDN_MGPEDEJBEHD*))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_CLNHPEAJMGA_MPPFDGHFDHH_OFFSET))(this, FDGBMMMEJOC);
	}
};
