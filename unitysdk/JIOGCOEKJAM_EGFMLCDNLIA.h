#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class GLCAEOOAFIP;
namespace System { template <typename T> class Action_1; }

#define JIOGCOEKJAM_EGFMLCDNLIA_AEJFCCANGMC_OFFSET UNITYSDK_OFFSET(0x1628CFB0)
#define JIOGCOEKJAM_EGFMLCDNLIA_JIBJHIPPJDK_OFFSET UNITYSDK_OFFSET(0x1628CEC0)
#define JIOGCOEKJAM_EGFMLCDNLIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1628CEB0)

inline static constexpr unsigned int JIOGCOEKJAM_EGFMLCDNLIA_TypeDefinitionIndex = 52464;

class JIOGCOEKJAM_EGFMLCDNLIA : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x10
	::System::Action_1<::GLCAEOOAFIP*>* LACNGPIHBON; // 0x18
	::System::UInt32 LHCOBHFKCLK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_EGFMLCDNLIA__CTOR_OFFSET))(this);
	}

	::System::Void JIBJHIPPJDK(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_EGFMLCDNLIA_JIBJHIPPJDK_OFFSET))(this, DLJMODDIHLD);
	}

	::System::Void AEJFCCANGMC(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_EGFMLCDNLIA_AEJFCCANGMC_OFFSET))(this, BCEPDKEODDN);
	}
};
