#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIAANHHBLCC;
class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define OLIAAEFAEJM_CDMMNGIAHLN_ABOEJBIDNFC_OFFSET UNITYSDK_OFFSET(0x116C3030)
#define OLIAAEFAEJM_CDMMNGIAHLN_LPBGEFAMILO_OFFSET UNITYSDK_OFFSET(0x116C2F40)
#define OLIAAEFAEJM_CDMMNGIAHLN__CTOR_OFFSET UNITYSDK_OFFSET(0x116C2F30)

inline static constexpr unsigned int OLIAAEFAEJM_CDMMNGIAHLN_TypeDefinitionIndex = 71149;

class OLIAAEFAEJM_CDMMNGIAHLN : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x10
	::System::Action_1<::BIAANHHBLCC*>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_CDMMNGIAHLN__CTOR_OFFSET))(this);
	}

	::System::Void LPBGEFAMILO(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_CDMMNGIAHLN_LPBGEFAMILO_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void ABOEJBIDNFC(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_CDMMNGIAHLN_ABOEJBIDNFC_OFFSET))(this, BCEPDKEODDN);
	}
};
