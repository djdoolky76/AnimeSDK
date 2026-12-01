#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIAANHHBLCC;
class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define OLIAAEFAEJM_JJLHJHCAIJP_APBCMKCEMAK_OFFSET UNITYSDK_OFFSET(0x1503F6D0)
#define OLIAAEFAEJM_JJLHJHCAIJP_IHABGKICNOF_OFFSET UNITYSDK_OFFSET(0x1503F660)
#define OLIAAEFAEJM_JJLHJHCAIJP__CTOR_OFFSET UNITYSDK_OFFSET(0x1503F650)

inline static constexpr unsigned int OLIAAEFAEJM_JJLHJHCAIJP_TypeDefinitionIndex = 71152;

class OLIAAEFAEJM_JJLHJHCAIJP : public ::System::Object
{
public:
	::System::Action_1<::BIAANHHBLCC*>* LACNGPIHBON; // 0x10
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_JJLHJHCAIJP__CTOR_OFFSET))(this);
	}

	::System::Void IHABGKICNOF(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_JJLHJHCAIJP_IHABGKICNOF_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void APBCMKCEMAK(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_JJLHJHCAIJP_APBCMKCEMAK_OFFSET))(this, BCEPDKEODDN);
	}
};
