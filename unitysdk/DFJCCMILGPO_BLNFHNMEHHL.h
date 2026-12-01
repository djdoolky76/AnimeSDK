#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFJCCMILGPO;

#define DFJCCMILGPO_BLNFHNMEHHL_ANAPNDOBEDD_OFFSET UNITYSDK_OFFSET(0x19300DD0)
#define DFJCCMILGPO_BLNFHNMEHHL__CTOR_OFFSET UNITYSDK_OFFSET(0x19300DC0)

inline static constexpr unsigned int DFJCCMILGPO_BLNFHNMEHHL_TypeDefinitionIndex = 77379;

class DFJCCMILGPO_BLNFHNMEHHL : public ::System::Object
{
public:
	::DFJCCMILGPO* FNBOEMNMCMG; // 0x10
	::System::UInt32 KIIBMJHNODP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJCCMILGPO_BLNFHNMEHHL__CTOR_OFFSET))(this);
	}

	::System::Void ANAPNDOBEDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJCCMILGPO_BLNFHNMEHHL_ANAPNDOBEDD_OFFSET))(this);
	}
};
