#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EGNDIFKPMLO;

#define HEBAOEDAICP_AOGNHMADFLH_OFFSET UNITYSDK_OFFSET(0x1FA01CB0)
#define HEBAOEDAICP_KHLMOGPJAOK_OFFSET UNITYSDK_OFFSET(0x1FA01AF0)
#define HEBAOEDAICP_KLHKLBNNCIB_OFFSET UNITYSDK_OFFSET(0x1FA01D00)
#define HEBAOEDAICP__CTOR_OFFSET UNITYSDK_OFFSET(0x1FA01A70)

inline static constexpr unsigned int HEBAOEDAICP_TypeDefinitionIndex = 97242;

class HEBAOEDAICP : public ::System::Object
{
public:
	::EGNDIFKPMLO* JBNIBGBPDDK; // 0x10

	::System::Void _ctor(::EGNDIFKPMLO* BOBGJHBGKGD)
	{
		return ((::System::Void(*)(::PVOID, ::EGNDIFKPMLO*))((::PBYTE)hIl2Cpp + HEBAOEDAICP__CTOR_OFFSET))(this, BOBGJHBGKGD);
	}

	::System::Void KHLMOGPJAOK(::System::Int32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HEBAOEDAICP_KHLMOGPJAOK_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Boolean AOGNHMADFLH(::System::Int32 HJCGMCBJIIM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HEBAOEDAICP_AOGNHMADFLH_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void KLHKLBNNCIB(::System::Int32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HEBAOEDAICP_KLHKLBNNCIB_OFFSET))(this, HJCGMCBJIIM);
	}
};
