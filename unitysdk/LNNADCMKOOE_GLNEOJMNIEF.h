#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KJANGGAFBCJ;
namespace System { template <typename T> class Action_1; }

#define LNNADCMKOOE_GLNEOJMNIEF_KEGCFFCAKKO_OFFSET UNITYSDK_OFFSET(0x12E6E3E0)
#define LNNADCMKOOE_GLNEOJMNIEF_OEEBIHAHCIO_OFFSET UNITYSDK_OFFSET(0x12E6E370)
#define LNNADCMKOOE_GLNEOJMNIEF__CTOR_OFFSET UNITYSDK_OFFSET(0x12E6E360)

inline static constexpr unsigned int LNNADCMKOOE_GLNEOJMNIEF_TypeDefinitionIndex = 77803;

class LNNADCMKOOE_GLNEOJMNIEF : public ::System::Object
{
public:
	::System::Action_1<::KJANGGAFBCJ*>* PJJCLAODKAD; // 0x10
	::System::Action_1<::KJANGGAFBCJ*>* GGLIFLCPICC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNNADCMKOOE_GLNEOJMNIEF__CTOR_OFFSET))(this);
	}

	::System::Void OEEBIHAHCIO(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LNNADCMKOOE_GLNEOJMNIEF_OEEBIHAHCIO_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void KEGCFFCAKKO(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LNNADCMKOOE_GLNEOJMNIEF_KEGCFFCAKKO_OFFSET))(this, BCEPDKEODDN);
	}
};
