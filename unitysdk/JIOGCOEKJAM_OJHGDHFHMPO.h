#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class JIOGCOEKJAM;
namespace System { template <typename T> class Action_1; }

#define JIOGCOEKJAM_OJHGDHFHMPO_DMILFDEEMPA_OFFSET UNITYSDK_OFFSET(0x1791C0F0)
#define JIOGCOEKJAM_OJHGDHFHMPO_OIPHJJJPIOO_OFFSET UNITYSDK_OFFSET(0x1791C240)
#define JIOGCOEKJAM_OJHGDHFHMPO__CTOR_OFFSET UNITYSDK_OFFSET(0x1791C0E0)

inline static constexpr unsigned int JIOGCOEKJAM_OJHGDHFHMPO_TypeDefinitionIndex = 52467;

class JIOGCOEKJAM_OJHGDHFHMPO : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x10
	::JIOGCOEKJAM* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_OJHGDHFHMPO__CTOR_OFFSET))(this);
	}

	::System::Void DMILFDEEMPA(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_OJHGDHFHMPO_DMILFDEEMPA_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void OIPHJJJPIOO(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_OJHGDHFHMPO_OIPHJJJPIOO_OFFSET))(this, DLJMODDIHLD);
	}
};
