#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FAJMPCJJGKO;
namespace System { class Action; }

#define FAJMPCJJGKO_EPMMFEEMINB_BEENOHNIJAN_OFFSET UNITYSDK_OFFSET(0x1BAFF530)
#define FAJMPCJJGKO_EPMMFEEMINB_KCHFEEDGBGN_OFFSET UNITYSDK_OFFSET(0x1BAFF520)
#define FAJMPCJJGKO_EPMMFEEMINB_MJKOHOJFOPM_OFFSET UNITYSDK_OFFSET(0x1BAFF580)
#define FAJMPCJJGKO_EPMMFEEMINB__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAFF510)

inline static constexpr unsigned int FAJMPCJJGKO_EPMMFEEMINB_TypeDefinitionIndex = 90113;

class FAJMPCJJGKO_EPMMFEEMINB : public ::System::Object
{
public:
	::System::Action* LNKJPHHPDBF; // 0x10
	::System::Action* GDNNCNNHOIB; // 0x18
	::FAJMPCJJGKO* FNBOEMNMCMG; // 0x20
	::System::Action* IKKHIAOKHMP; // 0x28
	::System::Int32 AHEDHBGOHIG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_EPMMFEEMINB__CTOR_OFFSET))(this);
	}

	::System::Void KCHFEEDGBGN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_EPMMFEEMINB_KCHFEEDGBGN_OFFSET))(this);
	}

	::System::Void BEENOHNIJAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_EPMMFEEMINB_BEENOHNIJAN_OFFSET))(this);
	}

	::System::Void MJKOHOJFOPM(::System::Boolean HPBGODKFLEL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_EPMMFEEMINB_MJKOHOJFOPM_OFFSET))(this, HPBGODKFLEL);
	}
};
