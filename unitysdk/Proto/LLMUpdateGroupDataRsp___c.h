#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LLMUPDATEGROUPDATARSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7480190)
#define PROTO_LLMUPDATEGROUPDATARSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x74801D0)
#define PROTO_LLMUPDATEGROUPDATARSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x74801E0)

namespace Proto
{
	inline static constexpr unsigned int LLMUpdateGroupDataRsp___c_TypeDefinitionIndex = 37579;

	class LLMUpdateGroupDataRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LLMUpdateGroupDataRsp___c_TypeDefinitionIndex)->GetStaticField(0x1E390, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
