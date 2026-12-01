#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class FGOLPOIFMDJ;
namespace System { template <typename T> class Action_1; }

#define OLIAAEFAEJM_BALFIIBJEEB_NJGLKFGIOIE_OFFSET UNITYSDK_OFFSET(0x18A95790)
#define OLIAAEFAEJM_BALFIIBJEEB_NMOAIDIFBEN_OFFSET UNITYSDK_OFFSET(0x18A95800)
#define OLIAAEFAEJM_BALFIIBJEEB__CTOR_OFFSET UNITYSDK_OFFSET(0x18A95780)

inline static constexpr unsigned int OLIAAEFAEJM_BALFIIBJEEB_TypeDefinitionIndex = 71143;

class OLIAAEFAEJM_BALFIIBJEEB : public ::System::Object
{
public:
	::System::Action_1<::FGOLPOIFMDJ*>* LACNGPIHBON; // 0x10
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_BALFIIBJEEB__CTOR_OFFSET))(this);
	}

	::System::Void NJGLKFGIOIE(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_BALFIIBJEEB_NJGLKFGIOIE_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void NMOAIDIFBEN(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_BALFIIBJEEB_NMOAIDIFBEN_OFFSET))(this, BCEPDKEODDN);
	}
};
