#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PASSERBYREADSIGNALRECORDRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DD03F0)
#define PROTO_PASSERBYREADSIGNALRECORDRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7DD0430)
#define PROTO_PASSERBYREADSIGNALRECORDRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7DD0440)

namespace Proto
{
	inline static constexpr unsigned int PasserByReadSignalRecordRsp___c_TypeDefinitionIndex = 39299;

	class PasserByReadSignalRecordRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PasserByReadSignalRecordRsp___c_TypeDefinitionIndex)->GetStaticField(0x1F9A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
