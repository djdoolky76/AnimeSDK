#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGNDDCIAIFC.h"
#include "unitysdk/System/Object.h"

class ACLBDGPOAIO;
namespace System { class Action; }

#define PPAHLDCEGFE_BCDLFIBCBIJ_OFFSET UNITYSDK_OFFSET(0x1C1B5F70)
#define PPAHLDCEGFE_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x1C1B5E70)
#define PPAHLDCEGFE_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1C1B5FC0)
#define PPAHLDCEGFE_FOMLABKAFGI_OFFSET UNITYSDK_OFFSET(0x1C1B5EF0)
#define PPAHLDCEGFE_KIFOGJJDFGG_OFFSET UNITYSDK_OFFSET(0x1C1B5E10)
#define PPAHLDCEGFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1B5DC0)

inline static constexpr unsigned int PPAHLDCEGFE_TypeDefinitionIndex = 55656;

class PPAHLDCEGFE : public ::System::Object
{
public:
	::ACLBDGPOAIO* DDJJBODABHN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPAHLDCEGFE__CTOR_OFFSET))(this);
	}

	::System::Void KIFOGJJDFGG(::LGNDDCIAIFC LKKFGFDKHLA)
	{
		return ((::System::Void(*)(::PVOID, ::LGNDDCIAIFC))((::PBYTE)hIl2Cpp + PPAHLDCEGFE_KIFOGJJDFGG_OFFSET))(this, LKKFGFDKHLA);
	}

	::System::Void CBKLCIHLEOA(::LGNDDCIAIFC LKKFGFDKHLA, ::System::Action* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::LGNDDCIAIFC, ::System::Action*))((::PBYTE)hIl2Cpp + PPAHLDCEGFE_CBKLCIHLEOA_OFFSET))(this, LKKFGFDKHLA, EEGJLNBJNBI);
	}

	::System::Void FOMLABKAFGI(::LGNDDCIAIFC LKKFGFDKHLA, ::System::Action* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::LGNDDCIAIFC, ::System::Action*))((::PBYTE)hIl2Cpp + PPAHLDCEGFE_FOMLABKAFGI_OFFSET))(this, LKKFGFDKHLA, EEGJLNBJNBI);
	}

	::System::Void BCDLFIBCBIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPAHLDCEGFE_BCDLFIBCBIJ_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPAHLDCEGFE_CIMGJNBCKKP_OFFSET))(this);
	}
};
