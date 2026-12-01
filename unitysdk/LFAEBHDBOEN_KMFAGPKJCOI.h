#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LFAEBHDBOEN_OBMCOJCLMPD;

#define LFAEBHDBOEN_KMFAGPKJCOI_AADMBNGHMMM_OFFSET UNITYSDK_OFFSET(0x17EA4900)
#define LFAEBHDBOEN_KMFAGPKJCOI__CTOR_OFFSET UNITYSDK_OFFSET(0x17EA48F0)

inline static constexpr unsigned int LFAEBHDBOEN_KMFAGPKJCOI_TypeDefinitionIndex = 45591;

class LFAEBHDBOEN_KMFAGPKJCOI : public ::System::Object
{
public:
	::LFAEBHDBOEN_OBMCOJCLMPD* JBGHAMLKEOG; // 0x10
	::System::Boolean DLBKJDHNKHC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_KMFAGPKJCOI__CTOR_OFFSET))(this);
	}

	::System::Void AADMBNGHMMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_KMFAGPKJCOI_AADMBNGHMMM_OFFSET))(this);
	}
};
