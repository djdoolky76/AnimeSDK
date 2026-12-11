#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/AB68F4B56017EEF1.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_ENTITIES_OUTDATAENTITYINTERACTINFOPORT_CLONE_OFFSET UNITYSDK_OFFSET(0xD472E50)
#define MIHOYO_HYG_ENTITIES_OUTDATAENTITYINTERACTINFOPORT_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xD4729C0)
#define MIHOYO_HYG_ENTITIES_OUTDATAENTITYINTERACTINFOPORT_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xD472B20)
#define MIHOYO_HYG_ENTITIES_OUTDATAENTITYINTERACTINFOPORT_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xD4728D0)
#define MIHOYO_HYG_ENTITIES_OUTDATAENTITYINTERACTINFOPORT_GETPORTS_OFFSET UNITYSDK_OFFSET(0xD472780)
#define MIHOYO_HYG_ENTITIES_OUTDATAENTITYINTERACTINFOPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD472600)
#define MIHOYO_HYG_ENTITIES_OUTDATAENTITYINTERACTINFOPORT_SETVALUESPLITTED_OFFSET UNITYSDK_OFFSET(0xD4723E0)
#define MIHOYO_HYG_ENTITIES_OUTDATAENTITYINTERACTINFOPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xD4723D0)
#define MIHOYO_HYG_ENTITIES_OUTDATAENTITYINTERACTINFOPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4725F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int OutDataEntityInteractInfoPort_TypeDefinitionIndex = 18577;

	class OutDataEntityInteractInfoPort
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* outDataIsValid; // 0x38
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::Entity>* outDataInteractableEntity; // 0x40
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::GameplayTags::GameplayTag>* outDataInteractionTag; // 0x48
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* outDataSlotId; // 0x50
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Single>* outDataSlotScore; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAENTITYINTERACTINFOPORT__CTOR_OFFSET))(this);
		}

		::System::Void SetValueSplitted(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C, ::AB68F4B56017EEF1 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*, ::AB68F4B56017EEF1))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAENTITYINTERACTINFOPORT_SETVALUESPLITTED_OFFSET))(this, EFF8DE3240CAF48C, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAENTITYINTERACTINFOPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAENTITYINTERACTINFOPORT_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAENTITYINTERACTINFOPORT_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAENTITYINTERACTINFOPORT_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAENTITYINTERACTINFOPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAENTITYINTERACTINFOPORT_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAENTITYINTERACTINFOPORT_CLONE_OFFSET))(this);
		}
	};
}
