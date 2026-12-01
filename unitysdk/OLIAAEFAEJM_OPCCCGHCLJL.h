#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AIFKFNJMLOH;
class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define OLIAAEFAEJM_OPCCCGHCLJL_BNIGBMJOCNH_OFFSET UNITYSDK_OFFSET(0x148BEDB0)
#define OLIAAEFAEJM_OPCCCGHCLJL_LIMDEOAMMJE_OFFSET UNITYSDK_OFFSET(0x148BED40)
#define OLIAAEFAEJM_OPCCCGHCLJL__CTOR_OFFSET UNITYSDK_OFFSET(0x148BED30)

inline static constexpr unsigned int OLIAAEFAEJM_OPCCCGHCLJL_TypeDefinitionIndex = 71134;

class OLIAAEFAEJM_OPCCCGHCLJL : public ::System::Object
{
public:
	::System::Action_1<::AIFKFNJMLOH*>* LACNGPIHBON; // 0x10
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_OPCCCGHCLJL__CTOR_OFFSET))(this);
	}

	::System::Void LIMDEOAMMJE(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_OPCCCGHCLJL_LIMDEOAMMJE_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void BNIGBMJOCNH(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_OPCCCGHCLJL_BNIGBMJOCNH_OFFSET))(this, BCEPDKEODDN);
	}
};
