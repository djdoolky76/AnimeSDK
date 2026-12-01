#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagQueryExpression.h"
#include "unitysdk/JEFGBHBPIEI_NBNPPBIAHDF.h"
#include "unitysdk/MNAGDKLJNFF.h"

namespace Foundation::Unreal { class FGameplayTagQuery; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JEFGBHBPIEI_AOGBFPCDGDL_OFFSET UNITYSDK_OFFSET(0x14C24610)
#define JEFGBHBPIEI_BEKLGGKEMJN_OFFSET UNITYSDK_OFFSET(0x14C235D0)
#define JEFGBHBPIEI_COCELHCGHKM_OFFSET UNITYSDK_OFFSET(0x14C23560)
#define JEFGBHBPIEI_FDJLGBMBJNJ_OFFSET UNITYSDK_OFFSET(0x14C24770)
#define JEFGBHBPIEI_MJOHMJHLOHA_OFFSET UNITYSDK_OFFSET(0x14C246E0)
#define JEFGBHBPIEI__CTOR_OFFSET UNITYSDK_OFFSET(0x14C24600)

inline static constexpr unsigned int JEFGBHBPIEI_TypeDefinitionIndex = 54337;

class JEFGBHBPIEI : public ::MNAGDKLJNFF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::Unreal::FGameplayTagQueryExpression>* DFHHGGMCNCG; // 0x18
	::JEFGBHBPIEI_NBNPPBIAHDF ACMGNPNKCJJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFGBHBPIEI__CTOR_OFFSET))(this);
	}

	::System::Void COCELHCGHKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFGBHBPIEI_COCELHCGHKM_OFFSET))(this);
	}

	::System::Void BEKLGGKEMJN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFGBHBPIEI_BEKLGGKEMJN_OFFSET))(this);
	}

	::System::Void MJOHMJHLOHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFGBHBPIEI_MJOHMJHLOHA_OFFSET))(this);
	}

	::System::Boolean AOGBFPCDGDL(::System::Int32 OBLNGECJNME, ::Foundation::Unreal::FGameplayTagQueryExpression& CHPNJINNLAL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::Foundation::Unreal::FGameplayTagQueryExpression&))((::PBYTE)hIl2Cpp + JEFGBHBPIEI_AOGBFPCDGDL_OFFSET))(this, OBLNGECJNME, CHPNJINNLAL);
	}

	::System::Boolean FDJLGBMBJNJ(::System::Int32 OBLNGECJNME, ::Foundation::Unreal::FGameplayTagQuery*& HHDLKKEKKGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::Foundation::Unreal::FGameplayTagQuery*&))((::PBYTE)hIl2Cpp + JEFGBHBPIEI_FDJLGBMBJNJ_OFFSET))(this, OBLNGECJNME, HHDLKKEKKGO);
	}
};
