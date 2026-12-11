#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/BlueprintDomain.h"

class FFAFD74660A32DA1;
namespace Proto { class QueryNewBlueprintStatRsp; }

#define FFAFD74660A32DA1_FE60D4BFEB42F0C7_B1A1156966525E9B_OFFSET UNITYSDK_OFFSET(0xB1285F0)
#define FFAFD74660A32DA1_FE60D4BFEB42F0C7__CTOR_OFFSET UNITYSDK_OFFSET(0xB1285E0)

inline static constexpr unsigned int FFAFD74660A32DA1_FE60D4BFEB42F0C7_TypeDefinitionIndex = 6409;

class FFAFD74660A32DA1_FE60D4BFEB42F0C7 : public ::System::Object
{
public:
	::FFAFD74660A32DA1* BC616BB28EA26010; // 0x10
	::miHoYo::HYG::BlueprintDomain E7398FBB4C6DB522; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_FE60D4BFEB42F0C7__CTOR_OFFSET))(this);
	}

	::System::Void B1A1156966525E9B(::Proto::QueryNewBlueprintStatRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::QueryNewBlueprintStatRsp*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_FE60D4BFEB42F0C7_B1A1156966525E9B_OFFSET))(this, B211F7802949BF11);
	}
};
