#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIAANHHBLCC;
class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define OLIAAEFAEJM_FAHAHMABIKA_CKGNCHNDGND_OFFSET UNITYSDK_OFFSET(0x17B43D30)
#define OLIAAEFAEJM_FAHAHMABIKA_OGDABPJBOND_OFFSET UNITYSDK_OFFSET(0x17B43E20)
#define OLIAAEFAEJM_FAHAHMABIKA__CTOR_OFFSET UNITYSDK_OFFSET(0x17B43D20)

inline static constexpr unsigned int OLIAAEFAEJM_FAHAHMABIKA_TypeDefinitionIndex = 71146;

class OLIAAEFAEJM_FAHAHMABIKA : public ::System::Object
{
public:
	::System::Action_1<::BIAANHHBLCC*>* LACNGPIHBON; // 0x10
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_FAHAHMABIKA__CTOR_OFFSET))(this);
	}

	::System::Void CKGNCHNDGND(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_FAHAHMABIKA_CKGNCHNDGND_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void OGDABPJBOND(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_FAHAHMABIKA_OGDABPJBOND_OFFSET))(this, BCEPDKEODDN);
	}
};
