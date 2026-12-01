#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DBIAGIIAEGD_IPJJDHPAOAP_LALLHCKGMBK_OFFSET UNITYSDK_OFFSET(0x17BFD360)
#define DBIAGIIAEGD_IPJJDHPAOAP_NFBMMMNICAA_OFFSET UNITYSDK_OFFSET(0x17BFD350)
#define DBIAGIIAEGD_IPJJDHPAOAP__CTOR_OFFSET UNITYSDK_OFFSET(0x17BFD340)

inline static constexpr unsigned int DBIAGIIAEGD_IPJJDHPAOAP_TypeDefinitionIndex = 43934;

class DBIAGIIAEGD_IPJJDHPAOAP : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_IPJJDHPAOAP__CTOR_OFFSET))(this);
	}

	::System::Void NFBMMMNICAA(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_IPJJDHPAOAP_NFBMMMNICAA_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void LALLHCKGMBK(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_IPJJDHPAOAP_LALLHCKGMBK_OFFSET))(this, KGJJFADDCOI);
	}
};
