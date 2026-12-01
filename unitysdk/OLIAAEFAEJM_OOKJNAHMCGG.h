#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class JGLKKAHPOBN;
namespace System { template <typename T> class Action_1; }

#define OLIAAEFAEJM_OOKJNAHMCGG_BBCBCHIHJJI_OFFSET UNITYSDK_OFFSET(0x17A23940)
#define OLIAAEFAEJM_OOKJNAHMCGG_DCOEPICGGGO_OFFSET UNITYSDK_OFFSET(0x17A23A30)
#define OLIAAEFAEJM_OOKJNAHMCGG__CTOR_OFFSET UNITYSDK_OFFSET(0x17A23930)

inline static constexpr unsigned int OLIAAEFAEJM_OOKJNAHMCGG_TypeDefinitionIndex = 71151;

class OLIAAEFAEJM_OOKJNAHMCGG : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x10
	::System::Action_1<::JGLKKAHPOBN*>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_OOKJNAHMCGG__CTOR_OFFSET))(this);
	}

	::System::Void BBCBCHIHJJI(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_OOKJNAHMCGG_BBCBCHIHJJI_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void DCOEPICGGGO(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_OOKJNAHMCGG_DCOEPICGGGO_OFFSET))(this, BCEPDKEODDN);
	}
};
