#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/TaskFreezeType.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TASK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8B580F0)
#define PROTO_TASK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8B58110)
#define PROTO_TASK___C___CCTOR_B__60_0_OFFSET UNITYSDK_OFFSET(0x8B58120)
#define PROTO_TASK___C___CCTOR_B__60_1_OFFSET UNITYSDK_OFFSET(0x8B58150)
#define PROTO_TASK___C___CCTOR_B__60_2_OFFSET UNITYSDK_OFFSET(0x8B58160)

namespace Proto
{
	inline static constexpr unsigned int Task___c_TypeDefinitionIndex = 20553;

	class Task___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Task___c_TypeDefinitionIndex)->GetStaticField(0x7278, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TASK___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASK___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__60_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASK___C___CCTOR_B__60_0_OFFSET))(this);
		}

		::System::Int32 __cctor_b__60_1(::HYGProtoTool::TaskFreezeType EFF1A49B2A0B062F)
		{
			return ((::System::Int32(*)(::PVOID, ::HYGProtoTool::TaskFreezeType))((::PBYTE)hIl2Cpp + PROTO_TASK___C___CCTOR_B__60_1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::HYGProtoTool::TaskFreezeType __cctor_b__60_2(::System::Int32 EFF1A49B2A0B062F)
		{
			return ((::HYGProtoTool::TaskFreezeType(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TASK___C___CCTOR_B__60_2_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
