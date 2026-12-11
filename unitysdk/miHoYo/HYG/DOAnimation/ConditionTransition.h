#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/MoveTransitionCondition.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DOAnimation { class TransitionEffect; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DOANIMATION_CONDITIONTRANSITION_EVALUATE_OFFSET UNITYSDK_OFFSET(0xCF144E0)
#define MIHOYO_HYG_DOANIMATION_CONDITIONTRANSITION_GET_ULONGKEY_OFFSET UNITYSDK_OFFSET(0xCF145B0)
#define MIHOYO_HYG_DOANIMATION_CONDITIONTRANSITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCF146B0)
#define MIHOYO_HYG_DOANIMATION_CONDITIONTRANSITION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCF14680)
#define MIHOYO_HYG_DOANIMATION_CONDITIONTRANSITION__CTOR_OFFSET UNITYSDK_OFFSET(0xCF14610)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int ConditionTransition_TypeDefinitionIndex = 16801;

	class ConditionTransition : public ::System::Object
	{
	public:
		::miHoYo::HYG::DOAnimation::TransitionEffect* effect; // 0x10
		::System::String* configKey; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* configVar; // 0x20
		::System::Single toNormalizedTime; // 0x28
		::miHoYo::HYG::ATL::MoveTransitionCondition moveTransitionCondition; // 0x2C
		::System::Boolean syncToNormalizedTime; // 0x40
		::System::Boolean useMoveTransitionCondition; // 0x41
		::System::Boolean useInputTag; // 0x42
		::System::Boolean useTargetTag; // 0x43
		::System::Boolean isFade; // 0x44
		::System::Byte _padding0[0x3];
		::System::UInt64 _ulongKey; // 0x48
		::miHoYo::HYG::GameplayTags::GameplayTag targetTag; // 0x50
		::miHoYo::HYG::GameplayTags::GameplayTag inputTag; // 0x54

		::System::Void _ctor(::miHoYo::HYG::DOAnimation::ConditionTransition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::ConditionTransition*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_CONDITIONTRANSITION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_CONDITIONTRANSITION__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Evaluate(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_CONDITIONTRANSITION_EVALUATE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::UInt64 get_UlongKey()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_CONDITIONTRANSITION_GET_ULONGKEY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_CONDITIONTRANSITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
