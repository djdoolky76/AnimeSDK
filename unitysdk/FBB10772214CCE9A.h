#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/ConditionInfoBase.h"

namespace miHoYo::HYG { class PosConditionInfo; }
namespace miHoYo::HYG { class TriggerInfoBase; }

#define FBB10772214CCE9A_A313C65D87809BAF_OFFSET UNITYSDK_OFFSET(0xC35FFC0)
#define FBB10772214CCE9A__CTOR_OFFSET UNITYSDK_OFFSET(0xC35FFB0)

inline static constexpr unsigned int FBB10772214CCE9A_TypeDefinitionIndex = 12378;

class FBB10772214CCE9A : public ::miHoYo::HYG::ConditionInfoBase
{
public:
	::miHoYo::HYG::TriggerInfoBase* BBFA023846B28E98; // 0x38
	::miHoYo::HYG::PosConditionInfo* E9D89B61A915110F; // 0x40
	::System::UInt32 FA612E07FD9416A8; // 0x48
	::System::UInt32 F7F46FC12458E8FD; // 0x4C
	::System::UInt64 BCB8380A30165A9D; // 0x50
	::System::Single A6192ED9E9F362A3; // 0x58
	::UnityEngine::Vector3 E98DF407115C18BB; // 0x5C
	::System::UInt64 FFD02C3754DD2B09; // 0x68
	::System::UInt32 F342E1E0860FA90A; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBB10772214CCE9A__CTOR_OFFSET))(this);
	}

	::System::Void A313C65D87809BAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBB10772214CCE9A_A313C65D87809BAF_OFFSET))(this);
	}
};
