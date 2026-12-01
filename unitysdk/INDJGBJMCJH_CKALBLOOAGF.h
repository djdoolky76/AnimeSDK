#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIAANHHBLCC;
class INDJGBJMCJH;
namespace System { class String; }

#define INDJGBJMCJH_CKALBLOOAGF_APJONNKOKME_OFFSET UNITYSDK_OFFSET(0x1639B840)
#define INDJGBJMCJH_CKALBLOOAGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1639B830)

inline static constexpr unsigned int INDJGBJMCJH_CKALBLOOAGF_TypeDefinitionIndex = 49888;

class INDJGBJMCJH_CKALBLOOAGF : public ::System::Object
{
public:
	::System::String* NEMKIJAJPDC; // 0x10
	::INDJGBJMCJH* FNBOEMNMCMG; // 0x18
	::System::Boolean MLIMCFCNBHP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INDJGBJMCJH_CKALBLOOAGF__CTOR_OFFSET))(this);
	}

	::System::Void APJONNKOKME(::BIAANHHBLCC* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::BIAANHHBLCC*))((::PBYTE)hIl2Cpp + INDJGBJMCJH_CKALBLOOAGF_APJONNKOKME_OFFSET))(this, KGJJFADDCOI);
	}
};
