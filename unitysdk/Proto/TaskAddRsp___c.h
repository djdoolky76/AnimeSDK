#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TASKADDRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6ACEAD0)
#define PROTO_TASKADDRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6ACEB10)
#define PROTO_TASKADDRSP___C___CCTOR_B__70_0_OFFSET UNITYSDK_OFFSET(0x6ACEB20)

namespace Proto
{
	inline static constexpr unsigned int TaskAddRsp___c_TypeDefinitionIndex = 33287;

	class TaskAddRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TaskAddRsp___c_TypeDefinitionIndex)->GetStaticField(0x19390, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__70_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP___C___CCTOR_B__70_0_OFFSET))(this);
		}
	};
}
