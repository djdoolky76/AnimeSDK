#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TASKDONEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71131C0)
#define PROTO_TASKDONEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7113200)
#define PROTO_TASKDONEREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7113210)

namespace Proto
{
	inline static constexpr unsigned int TaskDoneReq___c_TypeDefinitionIndex = 35943;

	class TaskDoneReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TaskDoneReq___c_TypeDefinitionIndex)->GetStaticField(0x1CC38, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
