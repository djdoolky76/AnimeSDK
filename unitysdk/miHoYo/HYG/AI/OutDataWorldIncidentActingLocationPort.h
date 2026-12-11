#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameSceneIndex.h"
#include "unitysdk/AA1F27BB0674C0D5.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { class OutDataVector3Port; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_AI_OUTDATAWORLDINCIDENTACTINGLOCATIONPORT_CLONE_OFFSET UNITYSDK_OFFSET(0xA88A7B0)
#define MIHOYO_HYG_AI_OUTDATAWORLDINCIDENTACTINGLOCATIONPORT_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA88AA10)
#define MIHOYO_HYG_AI_OUTDATAWORLDINCIDENTACTINGLOCATIONPORT_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA88AB40)
#define MIHOYO_HYG_AI_OUTDATAWORLDINCIDENTACTINGLOCATIONPORT_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA88ADE0)
#define MIHOYO_HYG_AI_OUTDATAWORLDINCIDENTACTINGLOCATIONPORT_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA88AD20)
#define MIHOYO_HYG_AI_OUTDATAWORLDINCIDENTACTINGLOCATIONPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA88A8D0)
#define MIHOYO_HYG_AI_OUTDATAWORLDINCIDENTACTINGLOCATIONPORT_SETVALUESPLITTED_OFFSET UNITYSDK_OFFSET(0xA88A690)
#define MIHOYO_HYG_AI_OUTDATAWORLDINCIDENTACTINGLOCATIONPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xA88AD00)
#define MIHOYO_HYG_AI_OUTDATAWORLDINCIDENTACTINGLOCATIONPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA88AD10)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int OutDataWorldIncidentActingLocationPort_TypeDefinitionIndex = 3365;

	class OutDataWorldIncidentActingLocationPort
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::GameSceneIndex>* outDataSceneIndex; // 0x38
		::miHoYo::HYG::Scripting::OutDataVector3Port* outDataPosition; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_OUTDATAWORLDINCIDENTACTINGLOCATIONPORT__CTOR_OFFSET))(this);
		}

		::System::Void SetValueSplitted(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C, ::AA1F27BB0674C0D5 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*, ::AA1F27BB0674C0D5))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_OUTDATAWORLDINCIDENTACTINGLOCATIONPORT_SETVALUESPLITTED_OFFSET))(this, EFF8DE3240CAF48C, E195662459BB85EA);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_OUTDATAWORLDINCIDENTACTINGLOCATIONPORT_CLONE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_OUTDATAWORLDINCIDENTACTINGLOCATIONPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_OUTDATAWORLDINCIDENTACTINGLOCATIONPORT_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_OUTDATAWORLDINCIDENTACTINGLOCATIONPORT_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_OUTDATAWORLDINCIDENTACTINGLOCATIONPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_OUTDATAWORLDINCIDENTACTINGLOCATIONPORT_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_OUTDATAWORLDINCIDENTACTINGLOCATIONPORT_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}
	};
}
