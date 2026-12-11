#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameSceneIndex.h"
#include "unitysdk/AA1F27BB0674C0D5.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }

#define MIHOYO_HYG_AI_INDATAWORLDINCIDENTACTINGLOCATIONPORT_CLONE_OFFSET UNITYSDK_OFFSET(0x8D39870)
#define MIHOYO_HYG_AI_INDATAWORLDINCIDENTACTINGLOCATIONPORT_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x8D39990)
#define MIHOYO_HYG_AI_INDATAWORLDINCIDENTACTINGLOCATIONPORT_GETCOMBINEDVALUE_OFFSET UNITYSDK_OFFSET(0x8D39420)
#define MIHOYO_HYG_AI_INDATAWORLDINCIDENTACTINGLOCATIONPORT_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x8D39AD0)
#define MIHOYO_HYG_AI_INDATAWORLDINCIDENTACTINGLOCATIONPORT_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x8D39C90)
#define MIHOYO_HYG_AI_INDATAWORLDINCIDENTACTINGLOCATIONPORT_GETPORTS_OFFSET UNITYSDK_OFFSET(0x8D39660)
#define MIHOYO_HYG_AI_INDATAWORLDINCIDENTACTINGLOCATIONPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D39730)
#define MIHOYO_HYG_AI_INDATAWORLDINCIDENTACTINGLOCATIONPORT__CTOR_OFFSET UNITYSDK_OFFSET(0x8D39AC0)
#define MIHOYO_HYG_AI_INDATAWORLDINCIDENTACTINGLOCATIONPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D39720)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int InDataWorldIncidentActingLocationPort_TypeDefinitionIndex = 21087;

	class InDataWorldIncidentActingLocationPort
	{
	public:
		::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::GameSceneIndex>* inDataSceneIndex; // 0x38
		::miHoYo::HYG::Scripting::InDataVector3Port* inDataPosition; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_INDATAWORLDINCIDENTACTINGLOCATIONPORT__CTOR_OFFSET))(this);
		}

		::AA1F27BB0674C0D5 GetCombinedValue(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C)
		{
			return ((::AA1F27BB0674C0D5(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_INDATAWORLDINCIDENTACTINGLOCATIONPORT_GETCOMBINEDVALUE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_INDATAWORLDINCIDENTACTINGLOCATIONPORT_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_INDATAWORLDINCIDENTACTINGLOCATIONPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_INDATAWORLDINCIDENTACTINGLOCATIONPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_INDATAWORLDINCIDENTACTINGLOCATIONPORT_CLONE_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_INDATAWORLDINCIDENTACTINGLOCATIONPORT_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_INDATAWORLDINCIDENTACTINGLOCATIONPORT_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_INDATAWORLDINCIDENTACTINGLOCATIONPORT_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}
	};
}
