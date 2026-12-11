#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STARTFLOWRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D29650)
#define PROTO_STARTFLOWRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D29690)
#define PROTO_STARTFLOWRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7D296A0)

namespace Proto
{
	inline static constexpr unsigned int StartFlowRsp___c_TypeDefinitionIndex = 38878;

	class StartFlowRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StartFlowRsp___c_TypeDefinitionIndex)->GetStaticField(0x1F3A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
