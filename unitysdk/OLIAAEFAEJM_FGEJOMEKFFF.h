#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class FGOLPOIFMDJ;
namespace System { template <typename T> class Action_1; }

#define OLIAAEFAEJM_FGEJOMEKFFF_NJGLKFGIOIE_OFFSET UNITYSDK_OFFSET(0x17A236C0)
#define OLIAAEFAEJM_FGEJOMEKFFF_NMOAIDIFBEN_OFFSET UNITYSDK_OFFSET(0x17A23730)
#define OLIAAEFAEJM_FGEJOMEKFFF__CTOR_OFFSET UNITYSDK_OFFSET(0x17A236B0)

inline static constexpr unsigned int OLIAAEFAEJM_FGEJOMEKFFF_TypeDefinitionIndex = 71144;

class OLIAAEFAEJM_FGEJOMEKFFF : public ::System::Object
{
public:
	::System::Action_1<::FGOLPOIFMDJ*>* LACNGPIHBON; // 0x10
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_FGEJOMEKFFF__CTOR_OFFSET))(this);
	}

	::System::Void NJGLKFGIOIE(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_FGEJOMEKFFF_NJGLKFGIOIE_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void NMOAIDIFBEN(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_FGEJOMEKFFF_NMOAIDIFBEN_OFFSET))(this, BCEPDKEODDN);
	}
};
