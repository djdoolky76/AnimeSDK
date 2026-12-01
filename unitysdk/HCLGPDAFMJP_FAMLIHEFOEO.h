#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HCLGPDAFMJP;
class MonoUITableScrollV2;

#define HCLGPDAFMJP_FAMLIHEFOEO_KOLELKIFIOO_OFFSET UNITYSDK_OFFSET(0x15FEB320)
#define HCLGPDAFMJP_FAMLIHEFOEO__CTOR_OFFSET UNITYSDK_OFFSET(0x15FE97D0)

inline static constexpr unsigned int HCLGPDAFMJP_FAMLIHEFOEO_TypeDefinitionIndex = 85521;

class HCLGPDAFMJP_FAMLIHEFOEO : public ::System::Object
{
public:
	::HCLGPDAFMJP* FNBOEMNMCMG; // 0x10
	::MonoUITableScrollV2* PINJDHDPLDF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLGPDAFMJP_FAMLIHEFOEO__CTOR_OFFSET))(this);
	}

	::System::Void KOLELKIFIOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLGPDAFMJP_FAMLIHEFOEO_KOLELKIFIOO_OFFSET))(this);
	}
};
