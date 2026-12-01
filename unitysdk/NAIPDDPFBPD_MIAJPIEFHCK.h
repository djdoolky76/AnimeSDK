#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NAIPDDPFBPD;

#define NAIPDDPFBPD_MIAJPIEFHCK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15FA9160)
#define NAIPDDPFBPD_MIAJPIEFHCK__CTOR_OFFSET UNITYSDK_OFFSET(0x15FA9150)

inline static constexpr unsigned int NAIPDDPFBPD_MIAJPIEFHCK_TypeDefinitionIndex = 87654;

class NAIPDDPFBPD_MIAJPIEFHCK : public ::System::Object
{
public:
	::NAIPDDPFBPD* PEJHMAJJIIL; // 0x10

	::System::Void _ctor(::NAIPDDPFBPD* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::NAIPDDPFBPD*))((::PBYTE)hIl2Cpp + NAIPDDPFBPD_MIAJPIEFHCK__CTOR_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIPDDPFBPD_MIAJPIEFHCK_DISPOSE_OFFSET))(this);
	}
};
