#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class NpcAffairEffectConfig; }
namespace miHoYo::HYG::AI { class NpcAffairStepConfig; }
namespace miHoYo::HYG::AI { class NpcQuerySelection; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_NPCAFFAIRCONFIG_GETSTEPDESC_OFFSET UNITYSDK_OFFSET(0xC5CBC90)
#define MIHOYO_HYG_AI_NPCAFFAIRCONFIG_GETSTEP_OFFSET UNITYSDK_OFFSET(0xC5CBA50)
#define MIHOYO_HYG_AI_NPCAFFAIRCONFIG_GET_AFFAIRID_OFFSET UNITYSDK_OFFSET(0xC5CC250)
#define MIHOYO_HYG_AI_NPCAFFAIRCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xC5CB9C0)
#define MIHOYO_HYG_AI_NPCAFFAIRCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xC5CB840)
#define MIHOYO_HYG_AI_NPCAFFAIRCONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xC5CC3E0)
#define MIHOYO_HYG_AI_NPCAFFAIRCONFIG_GET_STEPSDIC_OFFSET UNITYSDK_OFFSET(0xC5CBB20)
#define MIHOYO_HYG_AI_NPCAFFAIRCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5CC260)
#define MIHOYO_HYG_AI_NPCAFFAIRCONFIG_ISALLTRIGGERCONDITIONSPASS_OFFSET UNITYSDK_OFFSET(0xC5CBF20)
#define MIHOYO_HYG_AI_NPCAFFAIRCONFIG_ISSTEPSDICVALID_OFFSET UNITYSDK_OFFSET(0xC5CC070)
#define MIHOYO_HYG_AI_NPCAFFAIRCONFIG_SET_ID_OFFSET UNITYSDK_OFFSET(0xC5CB9B0)
#define MIHOYO_HYG_AI_NPCAFFAIRCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC5CB850)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcAffairConfig_TypeDefinitionIndex = 13375;

	class NpcAffairConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::AI::NpcAffairStepConfig*>* _stepsDic; // 0x10
		::miHoYo::HYG::AI::NpcAffairEffectConfig* recycleEffect; // 0x18
		::miHoYo::HYG::AI::NpcQuerySelection* npcSelection; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::NpcAffairStepConfig*>* steps; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*>* conditions; // 0x30
		::System::String* desc; // 0x38
		::System::Boolean enable; // 0x40
		::System::Byte _padding0[0x3];
		::System::UInt32 eventId; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRCONFIG__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRCONFIG_GET_ID_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRCONFIG_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRCONFIG_GET_DESC_OFFSET))(this);
		}

		::miHoYo::HYG::AI::NpcAffairStepConfig* GetStep(::System::UInt32 FD16D3F8355FE649)
		{
			return ((::miHoYo::HYG::AI::NpcAffairStepConfig*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRCONFIG_GETSTEP_OFFSET))(this, FD16D3F8355FE649);
		}

		::System::String* GetStepDesc(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRCONFIG_GETSTEPDESC_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsAllTriggerConditionsPass()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRCONFIG_ISALLTRIGGERCONDITIONSPASS_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::AI::NpcAffairStepConfig*>* get_StepsDic()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::AI::NpcAffairStepConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRCONFIG_GET_STEPSDIC_OFFSET))(this);
		}

		::System::Boolean IsStepsDicValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRCONFIG_ISSTEPSDICVALID_OFFSET))(this);
		}

		::System::UInt32 get_AffairId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRCONFIG_GET_AFFAIRID_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRCONFIG_GET_KEY_OFFSET))(this);
		}
	};
}
