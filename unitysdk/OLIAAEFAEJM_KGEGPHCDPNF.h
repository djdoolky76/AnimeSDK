#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class CLGEGLDOEGP;
namespace System { template <typename T> class Action_1; }

#define OLIAAEFAEJM_KGEGPHCDPNF_JOJJKCFFJIA_OFFSET UNITYSDK_OFFSET(0x18A959F0)
#define OLIAAEFAEJM_KGEGPHCDPNF_POJEKJAIKNJ_OFFSET UNITYSDK_OFFSET(0x18A95900)
#define OLIAAEFAEJM_KGEGPHCDPNF__CTOR_OFFSET UNITYSDK_OFFSET(0x18A958F0)

inline static constexpr unsigned int OLIAAEFAEJM_KGEGPHCDPNF_TypeDefinitionIndex = 71126;

class OLIAAEFAEJM_KGEGPHCDPNF : public ::System::Object
{
public:
	::System::Action_1<::CLGEGLDOEGP*>* LACNGPIHBON; // 0x10
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_KGEGPHCDPNF__CTOR_OFFSET))(this);
	}

	::System::Void POJEKJAIKNJ(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_KGEGPHCDPNF_POJEKJAIKNJ_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void JOJJKCFFJIA(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_KGEGPHCDPNF_JOJJKCFFJIA_OFFSET))(this, BCEPDKEODDN);
	}
};
