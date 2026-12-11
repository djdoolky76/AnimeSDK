#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerOpType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionButtonPhase.h"
#include "unitysdk/miHoYo/HYG/EntityInteract/NpcInteractType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/InteractionManager_InteractShowType.h"
#include "unitysdk/miHoYo/HYG/InteractionManager_InteractionButtonSlot.h"
#include "unitysdk/miHoYo/HYG/PickOpt.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_TAGBUTTONINFO_GETBUTTONCANSHOW_OFFSET UNITYSDK_OFFSET(0xBDA8970)
#define MIHOYO_HYG_TAGBUTTONINFO_GETBUTTONSTRING_OFFSET UNITYSDK_OFFSET(0xBDA8530)
#define MIHOYO_HYG_TAGBUTTONINFO_GETPHASEEVENTTAG_OFFSET UNITYSDK_OFFSET(0xBDA8BF0)
#define MIHOYO_HYG_TAGBUTTONINFO_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xBDA84C0)
#define MIHOYO_HYG_TAGBUTTONINFO_GET_PROVIDEBUTTONSTYLEIDWHENINTERACTING_OFFSET UNITYSDK_OFFSET(0xBDA8BE0)
#define MIHOYO_HYG_TAGBUTTONINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBDA81F0)
#define MIHOYO_HYG_TAGBUTTONINFO_ISPICKOPTHIDDEN_OFFSET UNITYSDK_OFFSET(0xBDA87D0)
#define MIHOYO_HYG_TAGBUTTONINFO_ISPICKOPTUNSUPPORTED_OFFSET UNITYSDK_OFFSET(0xBDA83F0)
#define MIHOYO_HYG_TAGBUTTONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xBDA84F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TagButtonInfo_TypeDefinitionIndex = 10796;

	class TagButtonInfo : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::DataSharing::ConfigVarContext** StaticGet__context()
		{
			return (::miHoYo::HYG::DataSharing::ConfigVarContext**)Il2CppClass::FromTypeDefinitionIndex(TagButtonInfo_TypeDefinitionIndex)->GetStaticField(0xD1D0, 2);
		}
		::miHoYo::HYG::InteractionManager_InteractShowType InteractShowType; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* showButtonConfigVar; // 0x18
		::Proto::PlayerOpType playerOpType; // 0x20
		::System::Byte _padding1[0x4];
		::miHoYo::HYG::Localization::TextMapContent* introductionPicker; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>* OverrideConfigVarName; // 0x30
		::miHoYo::HYG::EntityInteract::NpcInteractType npcInteractType; // 0x38
		::miHoYo::HYG::InteractionManager_InteractionButtonSlot buttonSlot; // 0x3C
		::miHoYo::HYG::PickOpt pickOpt; // 0x40
		::System::Boolean phaseTriggerInCustomBegin; // 0x44
		::System::Byte _padding2[0x3];
		::miHoYo::HYG::GameplayTags::GameplayTag phaseDownEventTag; // 0x48
		::miHoYo::HYG::GameplayTags::GameplayTag phaseShortUpEventTag; // 0x4C
		::miHoYo::HYG::GameplayTags::GameplayTag phaseLongUpEventTag; // 0x50
		::System::UInt32 priority; // 0x54
		::System::Boolean shouldLockPassthrough; // 0x58
		::System::Byte _padding3[0x3];
		::System::Int32 buttonStyleIdWhenInteracting; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TAGBUTTONINFO__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TAGBUTTONINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::System::Boolean IsPickOptUnsupported(::miHoYo::HYG::InteractionManager_InteractShowType BCCE428E3DB09F96)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::InteractionManager_InteractShowType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TAGBUTTONINFO_ISPICKOPTUNSUPPORTED_OFFSET))(BCCE428E3DB09F96);
		}

		static ::miHoYo::HYG::DataSharing::ConfigVarContext* get_Context()
		{
			return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TAGBUTTONINFO_GET_CONTEXT_OFFSET))();
		}

		::System::String* GetButtonString(::miHoYo::HYG::Entities::Entity A650A46A0FDF5836, ::miHoYo::HYG::Entities::Entity BE5DB489DAB7C31B, ::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::System::Int32 EFFD6BF7C8A25383)
		{
			return ((::System::String*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameSceneAccessor, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TAGBUTTONINFO_GETBUTTONSTRING_OFFSET))(this, A650A46A0FDF5836, BE5DB489DAB7C31B, E15E6FFE3340D730, EFFD6BF7C8A25383);
		}

		::System::Boolean IsPickOptHidden()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TAGBUTTONINFO_ISPICKOPTHIDDEN_OFFSET))(this);
		}

		::System::Boolean GetButtonCanShow(::miHoYo::HYG::Entities::Entity A650A46A0FDF5836, ::miHoYo::HYG::Entities::Entity BE5DB489DAB7C31B, ::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::System::Int32 EFFD6BF7C8A25383)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameSceneAccessor, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TAGBUTTONINFO_GETBUTTONCANSHOW_OFFSET))(this, A650A46A0FDF5836, BE5DB489DAB7C31B, E15E6FFE3340D730, EFFD6BF7C8A25383);
		}

		::System::Boolean get_ProvideButtonStyleIdWhenInteracting()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TAGBUTTONINFO_GET_PROVIDEBUTTONSTYLEIDWHENINTERACTING_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetPhaseEventTag(::miHoYo::HYG::Entities::InteractionButtonPhase A141A71F2C4423C9)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionButtonPhase))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TAGBUTTONINFO_GETPHASEEVENTTAG_OFFSET))(this, A141A71F2C4423C9);
		}
	};
}
