#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HAGBKCLDDOG;

#define DPKOFLBAIOM_GLKBAIKJDPD_HILGMJBPGPD_OFFSET UNITYSDK_OFFSET(0x161DE6D0)
#define DPKOFLBAIOM_GLKBAIKJDPD__CTOR_OFFSET UNITYSDK_OFFSET(0x161DE6C0)

inline static constexpr unsigned int DPKOFLBAIOM_GLKBAIKJDPD_TypeDefinitionIndex = 65348;

class DPKOFLBAIOM_GLKBAIKJDPD : public ::System::Object
{
public:
	::System::UInt32 DNFOGHOGKOJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKOFLBAIOM_GLKBAIKJDPD__CTOR_OFFSET))(this);
	}

	::System::Boolean HILGMJBPGPD(::HAGBKCLDDOG* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::HAGBKCLDDOG*))((::PBYTE)hIl2Cpp + DPKOFLBAIOM_GLKBAIKJDPD_HILGMJBPGPD_OFFSET))(this, CLNKAKKJGIA);
	}
};
