#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

class BIEMMMKIJGH;
class OFIKNGFFHBL;

#define GGHGAAEGOAM_ADOLPNHOIAN_KKBDLMMGBFC_OFFSET UNITYSDK_OFFSET(0x13C14A20)
#define GGHGAAEGOAM_ADOLPNHOIAN__CTOR_OFFSET UNITYSDK_OFFSET(0x13C14A10)

inline static constexpr unsigned int GGHGAAEGOAM_ADOLPNHOIAN_TypeDefinitionIndex = 46388;

class GGHGAAEGOAM_ADOLPNHOIAN : public ::System::Object
{
public:
	::BIEMMMKIJGH* KPEEPCBKKAI; // 0x10
	::OFIKNGFFHBL* GPMPDIGCOMM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_ADOLPNHOIAN__CTOR_OFFSET))(this);
	}

	::System::Nullable_1<::System::Boolean> KKBDLMMGBFC(::System::Object* KBPOJHFLICI)
	{
		return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_ADOLPNHOIAN_KKBDLMMGBFC_OFFSET))(this, KBPOJHFLICI);
	}
};
