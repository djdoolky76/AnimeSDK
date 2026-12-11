#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities::GameplayEvents { class IGameplayEventCustomData; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_SCRIPTING_OUTDATAGAMEPLAYEVENTDATAPORT_CLONE_OFFSET UNITYSDK_OFFSET(0xA761ED0)
#define MIHOYO_HYG_SCRIPTING_OUTDATAGAMEPLAYEVENTDATAPORT_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA761D80)
#define MIHOYO_HYG_SCRIPTING_OUTDATAGAMEPLAYEVENTDATAPORT_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA761820)
#define MIHOYO_HYG_SCRIPTING_OUTDATAGAMEPLAYEVENTDATAPORT_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA761AF0)
#define MIHOYO_HYG_SCRIPTING_OUTDATAGAMEPLAYEVENTDATAPORT_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA761740)
#define MIHOYO_HYG_SCRIPTING_OUTDATAGAMEPLAYEVENTDATAPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA7615D0)
#define MIHOYO_HYG_SCRIPTING_OUTDATAGAMEPLAYEVENTDATAPORT_SETVALUESPLITTED_OFFSET UNITYSDK_OFFSET(0xA761C30)
#define MIHOYO_HYG_SCRIPTING_OUTDATAGAMEPLAYEVENTDATAPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xA761EC0)
#define MIHOYO_HYG_SCRIPTING_OUTDATAGAMEPLAYEVENTDATAPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA761AE0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int OutDataGameplayEventDataPort_TypeDefinitionIndex = 2910;

	class OutDataGameplayEventDataPort
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::GameplayTags::GameplayTag>* outDataEventTag; // 0x38
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::Entity>* outDataInstigator; // 0x40
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::Entity>* outDataTarget; // 0x48
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData*>* outDataCustomData; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAGAMEPLAYEVENTDATAPORT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAGAMEPLAYEVENTDATAPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAGAMEPLAYEVENTDATAPORT_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAGAMEPLAYEVENTDATAPORT_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAGAMEPLAYEVENTDATAPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAGAMEPLAYEVENTDATAPORT_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void SetValueSplitted(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAGAMEPLAYEVENTDATAPORT_SETVALUESPLITTED_OFFSET))(this, EFF8DE3240CAF48C, E195662459BB85EA);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAGAMEPLAYEVENTDATAPORT_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAGAMEPLAYEVENTDATAPORT_CLONE_OFFSET))(this);
		}
	};
}
