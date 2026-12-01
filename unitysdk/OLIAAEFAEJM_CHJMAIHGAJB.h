#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIAANHHBLCC;
class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define OLIAAEFAEJM_CHJMAIHGAJB_AJOJJGMHJAF_OFFSET UNITYSDK_OFFSET(0x15E109B0)
#define OLIAAEFAEJM_CHJMAIHGAJB_BFEIJGFLNCP_OFFSET UNITYSDK_OFFSET(0x15E10B00)
#define OLIAAEFAEJM_CHJMAIHGAJB__CTOR_OFFSET UNITYSDK_OFFSET(0x15E109A0)

inline static constexpr unsigned int OLIAAEFAEJM_CHJMAIHGAJB_TypeDefinitionIndex = 71142;

class OLIAAEFAEJM_CHJMAIHGAJB : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x10
	::System::Action_1<::BIAANHHBLCC*>* LACNGPIHBON; // 0x18
	::System::UInt32 JHAGDJGOMHF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_CHJMAIHGAJB__CTOR_OFFSET))(this);
	}

	::System::Void AJOJJGMHJAF(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_CHJMAIHGAJB_AJOJJGMHJAF_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void BFEIJGFLNCP(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_CHJMAIHGAJB_BFEIJGFLNCP_OFFSET))(this, BCEPDKEODDN);
	}
};
