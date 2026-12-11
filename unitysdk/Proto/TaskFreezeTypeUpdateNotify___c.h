#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/TaskFreezeType.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TASKFREEZETYPEUPDATENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9F4B610)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9F4B650)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x9F4B660)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY___C___CCTOR_B__34_1_OFFSET UNITYSDK_OFFSET(0x9F4B6A0)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY___C___CCTOR_B__34_2_OFFSET UNITYSDK_OFFSET(0x9F4B6B0)

namespace Proto
{
	inline static constexpr unsigned int TaskFreezeTypeUpdateNotify___c_TypeDefinitionIndex = 23473;

	class TaskFreezeTypeUpdateNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TaskFreezeTypeUpdateNotify___c_TypeDefinitionIndex)->GetStaticField(0x95A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}

		::System::Int32 __cctor_b__34_1(::HYGProtoTool::TaskFreezeType EFF1A49B2A0B062F)
		{
			return ((::System::Int32(*)(::PVOID, ::HYGProtoTool::TaskFreezeType))((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY___C___CCTOR_B__34_1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::HYGProtoTool::TaskFreezeType __cctor_b__34_2(::System::Int32 EFF1A49B2A0B062F)
		{
			return ((::HYGProtoTool::TaskFreezeType(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY___C___CCTOR_B__34_2_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
