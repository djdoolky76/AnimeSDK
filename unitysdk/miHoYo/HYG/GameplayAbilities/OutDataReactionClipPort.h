#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/MultiplayerReactionRole.h"
#include "unitysdk/miHoYo/HYG/Entities/ReactionClipType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/BB3EA0171E2A52B5.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPORT_CLONE_OFFSET UNITYSDK_OFFSET(0xC5CCDA0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPORT_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xC5CD250)
#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPORT_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xC5CC550)
#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPORT_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xC5CCEA0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPORT_GETPORTS_OFFSET UNITYSDK_OFFSET(0xC5CC420)
#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5CD060)
#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPORT_SETVALUESPLITTED_OFFSET UNITYSDK_OFFSET(0xC5CCA80)
#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xC5CCA70)
#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5CD410)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int OutDataReactionClipPort_TypeDefinitionIndex = 13378;

	class OutDataReactionClipPort
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::UInt32>* outDataId; // 0x38
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::ReactionClipType>* outDataType; // 0x40
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::MultiplayerReactionRole>* outDataMultiplayerRole; // 0x48
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::GameplayTags::GameplayTag>* outDataAtlTag; // 0x50
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::GameplayTags::GameplayTag>* outDataInitiatorAtlTag; // 0x58
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::GameplayTags::GameplayTag>* outDataInitiatorInvitingAtlTag; // 0x60
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::GameplayTags::GameplayTag>* outDataResponderAtlTag; // 0x68
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::UInt32>* holdableConfigId; // 0x70
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::Entity>* outDataTargetEntity; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPORT__CTOR_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPORT_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPORT_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void SetValueSplitted(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C, ::BB3EA0171E2A52B5 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*, ::BB3EA0171E2A52B5))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPORT_SETVALUESPLITTED_OFFSET))(this, EFF8DE3240CAF48C, E195662459BB85EA);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPORT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPORT_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPORT_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAREACTIONCLIPPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
