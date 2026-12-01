#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

class CANALDOIHPD;
class OFIKNGFFHBL;

#define CANALDOIHPD_DHHONJFCIMB_DAOKFMLGKAH_OFFSET UNITYSDK_OFFSET(0x15AA8AA0)
#define CANALDOIHPD_DHHONJFCIMB__CTOR_OFFSET UNITYSDK_OFFSET(0x15AA8A90)

inline static constexpr unsigned int CANALDOIHPD_DHHONJFCIMB_TypeDefinitionIndex = 93454;

class CANALDOIHPD_DHHONJFCIMB : public ::System::Object
{
public:
	::OFIKNGFFHBL* GPMPDIGCOMM; // 0x10
	::CANALDOIHPD* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CANALDOIHPD_DHHONJFCIMB__CTOR_OFFSET))(this);
	}

	::System::Nullable_1<::System::Boolean> DAOKFMLGKAH(::System::Object* LIAKPCCGNHN)
	{
		return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CANALDOIHPD_DHHONJFCIMB_DAOKFMLGKAH_OFFSET))(this, LIAKPCCGNHN);
	}
};
