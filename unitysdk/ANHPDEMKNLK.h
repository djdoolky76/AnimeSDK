#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class JOFKHPBKPOM;
template <typename T> class OFFOKECEPFF_1;

#define ANHPDEMKNLK_HPLBKJLHDOB_OFFSET UNITYSDK_OFFSET(0x13A92790)
#define ANHPDEMKNLK_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x13A926E0)
#define ANHPDEMKNLK__CTOR_OFFSET UNITYSDK_OFFSET(0x13A92780)

inline static constexpr unsigned int ANHPDEMKNLK_TypeDefinitionIndex = 52950;

class ANHPDEMKNLK : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::UInt32>* DJPBMHAGBMA; // 0x88
	::OFFOKECEPFF_1<::System::UInt32>* CANDBEOIOBA; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHPDEMKNLK__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHPDEMKNLK_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void HPLBKJLHDOB(::JOFKHPBKPOM* HJOHPLFNMHH)
	{
		return ((::System::Void(*)(::PVOID, ::JOFKHPBKPOM*))((::PBYTE)hIl2Cpp + ANHPDEMKNLK_HPLBKJLHDOB_OFFSET))(this, HJOHPLFNMHH);
	}
};
