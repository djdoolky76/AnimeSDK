#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionHandle.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionPolicySetting.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionContext.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_ENTITIES_OUTDATAINTERACTIONCONTEXTPORT_CLONE_OFFSET UNITYSDK_OFFSET(0xB009A90)
#define MIHOYO_HYG_ENTITIES_OUTDATAINTERACTIONCONTEXTPORT_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB009B90)
#define MIHOYO_HYG_ENTITIES_OUTDATAINTERACTIONCONTEXTPORT_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB00A1E0)
#define MIHOYO_HYG_ENTITIES_OUTDATAINTERACTIONCONTEXTPORT_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB00A860)
#define MIHOYO_HYG_ENTITIES_OUTDATAINTERACTIONCONTEXTPORT_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB009D40)
#define MIHOYO_HYG_ENTITIES_OUTDATAINTERACTIONCONTEXTPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB00A680)
#define MIHOYO_HYG_ENTITIES_OUTDATAINTERACTIONCONTEXTPORT_SETVALUESPLITTED_OFFSET UNITYSDK_OFFSET(0xB009EE0)
#define MIHOYO_HYG_ENTITIES_OUTDATAINTERACTIONCONTEXTPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xB009A80)
#define MIHOYO_HYG_ENTITIES_OUTDATAINTERACTIONCONTEXTPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB00A850)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int OutDataInteractionContextPort_TypeDefinitionIndex = 5874;

	class OutDataInteractionContextPort
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* outDataIsValid; // 0x38
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::InteractionHandle>* outDataInteractionHandle; // 0x40
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::Entity>* outDataInteractorEntity; // 0x48
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::Entity>* outDataInteractableEntity; // 0x50
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::GameplayTags::GameplayTag>* outDataInteractionTag; // 0x58
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* outDataSlotId; // 0x60
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::InteractionPolicySetting>* outDataInteractionPolicySetting; // 0x68
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::UInt32>* outDataToolConfigIdBeforeInteraction; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAINTERACTIONCONTEXTPORT__CTOR_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAINTERACTIONCONTEXTPORT_CLONE_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAINTERACTIONCONTEXTPORT_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAINTERACTIONCONTEXTPORT_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void SetValueSplitted(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C, ::miHoYo::HYG::Entities::InteractionContext E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*, ::miHoYo::HYG::Entities::InteractionContext))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAINTERACTIONCONTEXTPORT_SETVALUESPLITTED_OFFSET))(this, EFF8DE3240CAF48C, E195662459BB85EA);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAINTERACTIONCONTEXTPORT_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAINTERACTIONCONTEXTPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAINTERACTIONCONTEXTPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAINTERACTIONCONTEXTPORT_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}
	};
}
