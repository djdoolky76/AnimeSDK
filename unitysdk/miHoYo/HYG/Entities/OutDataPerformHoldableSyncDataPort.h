#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class PerformHoldableSyncData; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_ENTITIES_OUTDATAPERFORMHOLDABLESYNCDATAPORT_CLONE_OFFSET UNITYSDK_OFFSET(0xC6112A0)
#define MIHOYO_HYG_ENTITIES_OUTDATAPERFORMHOLDABLESYNCDATAPORT_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xC611860)
#define MIHOYO_HYG_ENTITIES_OUTDATAPERFORMHOLDABLESYNCDATAPORT_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xC611460)
#define MIHOYO_HYG_ENTITIES_OUTDATAPERFORMHOLDABLESYNCDATAPORT_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xC611970)
#define MIHOYO_HYG_ENTITIES_OUTDATAPERFORMHOLDABLESYNCDATAPORT_GETPORTS_OFFSET UNITYSDK_OFFSET(0xC6113A0)
#define MIHOYO_HYG_ENTITIES_OUTDATAPERFORMHOLDABLESYNCDATAPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC611630)
#define MIHOYO_HYG_ENTITIES_OUTDATAPERFORMHOLDABLESYNCDATAPORT_SETVALUESPLITTED_OFFSET UNITYSDK_OFFSET(0xC611770)
#define MIHOYO_HYG_ENTITIES_OUTDATAPERFORMHOLDABLESYNCDATAPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xC611A70)
#define MIHOYO_HYG_ENTITIES_OUTDATAPERFORMHOLDABLESYNCDATAPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC611620)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int OutDataPerformHoldableSyncDataPort_TypeDefinitionIndex = 13493;

	class OutDataPerformHoldableSyncDataPort
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::UInt64>* outDataMakeGuid; // 0x38
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::UInt32>* outDataCurrentHoldingToolConfigId; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAPERFORMHOLDABLESYNCDATAPORT__CTOR_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAPERFORMHOLDABLESYNCDATAPORT_CLONE_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAPERFORMHOLDABLESYNCDATAPORT_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAPERFORMHOLDABLESYNCDATAPORT_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAPERFORMHOLDABLESYNCDATAPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void SetValueSplitted(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C, ::miHoYo::HYG::Entities::PerformHoldableSyncData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*, ::miHoYo::HYG::Entities::PerformHoldableSyncData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAPERFORMHOLDABLESYNCDATAPORT_SETVALUESPLITTED_OFFSET))(this, EFF8DE3240CAF48C, E195662459BB85EA);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAPERFORMHOLDABLESYNCDATAPORT_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAPERFORMHOLDABLESYNCDATAPORT_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATAPERFORMHOLDABLESYNCDATAPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
