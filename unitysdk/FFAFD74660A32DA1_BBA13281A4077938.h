#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/BlueprintDomain.h"

class FFAFD74660A32DA1;
namespace Proto { class QueryNewBlueprintStatRsp; }

#define FFAFD74660A32DA1_BBA13281A4077938_F6511ED5D342E02E_OFFSET UNITYSDK_OFFSET(0xB128540)
#define FFAFD74660A32DA1_BBA13281A4077938__CTOR_OFFSET UNITYSDK_OFFSET(0xB128530)

inline static constexpr unsigned int FFAFD74660A32DA1_BBA13281A4077938_TypeDefinitionIndex = 6407;

class FFAFD74660A32DA1_BBA13281A4077938 : public ::System::Object
{
public:
	::FFAFD74660A32DA1* BC616BB28EA26010; // 0x10
	::miHoYo::HYG::BlueprintDomain E7398FBB4C6DB522; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_BBA13281A4077938__CTOR_OFFSET))(this);
	}

	::System::Void F6511ED5D342E02E(::Proto::QueryNewBlueprintStatRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::QueryNewBlueprintStatRsp*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_BBA13281A4077938_F6511ED5D342E02E_OFFSET))(this, B211F7802949BF11);
	}
};
