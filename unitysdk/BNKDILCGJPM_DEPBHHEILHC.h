#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BNKDILCGJPM;
class CHGCELJKKPK;
class CPNBEHPMPFO;

#define BNKDILCGJPM_DEPBHHEILHC_EKIBJHLLBBC_OFFSET UNITYSDK_OFFSET(0x1402C170)
#define BNKDILCGJPM_DEPBHHEILHC__CTOR_OFFSET UNITYSDK_OFFSET(0x1402C160)

inline static constexpr unsigned int BNKDILCGJPM_DEPBHHEILHC_TypeDefinitionIndex = 92496;

class BNKDILCGJPM_DEPBHHEILHC : public ::System::Object
{
public:
	::BNKDILCGJPM* FNBOEMNMCMG; // 0x10
	::CHGCELJKKPK* PHHDCIKMJBO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNKDILCGJPM_DEPBHHEILHC__CTOR_OFFSET))(this);
	}

	::System::Void EKIBJHLLBBC(::System::Boolean MDIDIAOPKEI, ::CPNBEHPMPFO* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::CPNBEHPMPFO*))((::PBYTE)hIl2Cpp + BNKDILCGJPM_DEPBHHEILHC_EKIBJHLLBBC_OFFSET))(this, MDIDIAOPKEI, KGJJFADDCOI);
	}
};
