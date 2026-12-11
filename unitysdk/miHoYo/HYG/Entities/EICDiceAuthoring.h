#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_EICDICEAUTHORING_GET_BOUNCEAUDIOEVENTS_OFFSET UNITYSDK_OFFSET(0xB29B8B0)
#define MIHOYO_HYG_ENTITIES_EICDICEAUTHORING_GET_BOUNCEREDUCTION_OFFSET UNITYSDK_OFFSET(0xB29BEB0)
#define MIHOYO_HYG_ENTITIES_EICDICEAUTHORING_GET_CORRECTIONDURATION_OFFSET UNITYSDK_OFFSET(0xB29BED0)
#define MIHOYO_HYG_ENTITIES_EICDICEAUTHORING_GET_CORRECTIONSTARTHEIGHT_OFFSET UNITYSDK_OFFSET(0xB29BEC0)
#define MIHOYO_HYG_ENTITIES_EICDICEAUTHORING_GET_DICENODEPATH_OFFSET UNITYSDK_OFFSET(0xB29B7F0)
#define MIHOYO_HYG_ENTITIES_EICDICEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xB29B800)
#define MIHOYO_HYG_ENTITIES_EICDICEAUTHORING_GET_GRAVITY_OFFSET UNITYSDK_OFFSET(0xB29B8C0)
#define MIHOYO_HYG_ENTITIES_EICDICEAUTHORING_GET_JUMPHEIGHT_OFFSET UNITYSDK_OFFSET(0xB29B8D0)
#define MIHOYO_HYG_ENTITIES_EICDICEAUTHORING_GET_ROTATIONSPEED_OFFSET UNITYSDK_OFFSET(0xB29B7E0)
#define MIHOYO_HYG_ENTITIES_EICDICEAUTHORING_GET_STOPTHRESHOLD_OFFSET UNITYSDK_OFFSET(0xB29BE90)
#define MIHOYO_HYG_ENTITIES_EICDICEAUTHORING_GET_TAKEOFFAUDIOEVENT_OFFSET UNITYSDK_OFFSET(0xB29BEA0)
#define MIHOYO_HYG_ENTITIES_EICDICEAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB29B8E0)
#define MIHOYO_HYG_ENTITIES_EICDICEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xB29B810)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICDiceAuthoring_TypeDefinitionIndex = 6930;

	class EICDiceAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::String* _DiceNodePath_k__BackingField; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* InteractionTags; // 0x18
		::Il2CppArray<::System::UInt32>* _BounceAudioEvents_k__BackingField; // 0x20
		::System::Single _CorrectionStartHeight_k__BackingField; // 0x28
		::System::Single _StopThreshold_k__BackingField; // 0x2C
		::System::UInt32 _TakeOffAudioEvent_k__BackingField; // 0x30
		::System::Single _BounceReduction_k__BackingField; // 0x34
		::System::Single _RotationSpeed_k__BackingField; // 0x38
		::System::Single _JumpHeight_k__BackingField; // 0x3C
		::System::Single _CorrectionDuration_k__BackingField; // 0x40
		::System::Single _Gravity_k__BackingField; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICDICEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Single get_RotationSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICDICEAUTHORING_GET_ROTATIONSPEED_OFFSET))(this);
		}

		::System::String* get_DiceNodePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICDICEAUTHORING_GET_DICENODEPATH_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICDICEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::Il2CppArray<::System::UInt32>* get_BounceAudioEvents()
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICDICEAUTHORING_GET_BOUNCEAUDIOEVENTS_OFFSET))(this);
		}

		::System::Single get_Gravity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICDICEAUTHORING_GET_GRAVITY_OFFSET))(this);
		}

		::System::Single get_JumpHeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICDICEAUTHORING_GET_JUMPHEIGHT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICDICEAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Single get_StopThreshold()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICDICEAUTHORING_GET_STOPTHRESHOLD_OFFSET))(this);
		}

		::System::UInt32 get_TakeOffAudioEvent()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICDICEAUTHORING_GET_TAKEOFFAUDIOEVENT_OFFSET))(this);
		}

		::System::Single get_BounceReduction()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICDICEAUTHORING_GET_BOUNCEREDUCTION_OFFSET))(this);
		}

		::System::Single get_CorrectionStartHeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICDICEAUTHORING_GET_CORRECTIONSTARTHEIGHT_OFFSET))(this);
		}

		::System::Single get_CorrectionDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICDICEAUTHORING_GET_CORRECTIONDURATION_OFFSET))(this);
		}
	};
}
