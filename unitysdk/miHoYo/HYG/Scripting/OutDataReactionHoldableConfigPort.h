#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/HoldableDeliverType.h"
#include "unitysdk/miHoYo/HYG/Entities/ReactionHoldableEndHoldPerform.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class ReactionHoldableConfig; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_SCRIPTING_OUTDATAREACTIONHOLDABLECONFIGPORT_CLONE_OFFSET UNITYSDK_OFFSET(0xB064E60)
#define MIHOYO_HYG_SCRIPTING_OUTDATAREACTIONHOLDABLECONFIGPORT_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB064410)
#define MIHOYO_HYG_SCRIPTING_OUTDATAREACTIONHOLDABLECONFIGPORT_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB063690)
#define MIHOYO_HYG_SCRIPTING_OUTDATAREACTIONHOLDABLECONFIGPORT_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB064F60)
#define MIHOYO_HYG_SCRIPTING_OUTDATAREACTIONHOLDABLECONFIGPORT_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB0647F0)
#define MIHOYO_HYG_SCRIPTING_OUTDATAREACTIONHOLDABLECONFIGPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0632B0)
#define MIHOYO_HYG_SCRIPTING_OUTDATAREACTIONHOLDABLECONFIGPORT_SETVALUESPLITTED_OFFSET UNITYSDK_OFFSET(0xB064A20)
#define MIHOYO_HYG_SCRIPTING_OUTDATAREACTIONHOLDABLECONFIGPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xB0647E0)
#define MIHOYO_HYG_SCRIPTING_OUTDATAREACTIONHOLDABLECONFIGPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0632A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int OutDataReactionHoldableConfigPort_TypeDefinitionIndex = 6046;

	class OutDataReactionHoldableConfigPort
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::UInt32>* outDataId; // 0x38
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::GameplayTags::GameplayTag>* outDataInitiatorInviteATL; // 0x40
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::GameplayTags::GameplayTag>* outDataInitiatorAcceptATL; // 0x48
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::GameplayTags::GameplayTag>* outDataInitiatorFinishATL; // 0x50
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::GameplayTags::GameplayTag>* outDataResponderAcceptATL; // 0x58
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::GameplayTags::GameplayTag>* outDataResponderFinishATL; // 0x60
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::String*>* outDataInitiatorInviteAbility; // 0x68
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::String*>* outDataInitiatorAcceptAbility; // 0x70
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::String*>* outDataInitiatorFinishAbility; // 0x78
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::String*>* outDataResponderAcceptAbility; // 0x80
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::String*>* outDataResponderFinishAbility; // 0x88
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* outDataShouldGiveHoldable; // 0x90
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* outDataUseHoldable; // 0x98
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* outDataDelayItemChangeTips; // 0xA0
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* outDataShouldTriggerHoldableBuff; // 0xA8
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::UInt32>* outDataHoldableBuffId; // 0xB0
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Single>* outDataDistance; // 0xB8
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::HoldableDeliverType>* outDataDeliverType; // 0xC0
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Single>* outDataCastDelay; // 0xC8
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Single>* outDataLerpTime; // 0xD0
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Single>* outDataExchangeLerpTime; // 0xD8
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Single>* outDataExchangeCastDelay; // 0xE0
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* outDataAlignSocketRotationOnTransfer; // 0xE8
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* outDataInitiatorNoRedrawOnShare; // 0xF0
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::ReactionHoldableEndHoldPerform>* outDataInitiatorEndHoldPerform; // 0xF8
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::ReactionHoldableEndHoldPerform>* outDataResponderEndHoldPerform; // 0x100

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAREACTIONHOLDABLECONFIGPORT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAREACTIONHOLDABLECONFIGPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAREACTIONHOLDABLECONFIGPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAREACTIONHOLDABLECONFIGPORT_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAREACTIONHOLDABLECONFIGPORT_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAREACTIONHOLDABLECONFIGPORT_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void SetValueSplitted(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C, ::miHoYo::HYG::Entities::ReactionHoldableConfig* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*, ::miHoYo::HYG::Entities::ReactionHoldableConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAREACTIONHOLDABLECONFIGPORT_SETVALUESPLITTED_OFFSET))(this, EFF8DE3240CAF48C, E195662459BB85EA);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAREACTIONHOLDABLECONFIGPORT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAREACTIONHOLDABLECONFIGPORT_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}
	};
}
