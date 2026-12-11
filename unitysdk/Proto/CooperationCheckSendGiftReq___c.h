#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_COOPERATIONCHECKSENDGIFTREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x69334D0)
#define PROTO_COOPERATIONCHECKSENDGIFTREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6933510)
#define PROTO_COOPERATIONCHECKSENDGIFTREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6933520)

namespace Proto
{
	inline static constexpr unsigned int CooperationCheckSendGiftReq___c_TypeDefinitionIndex = 32239;

	class CooperationCheckSendGiftReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CooperationCheckSendGiftReq___c_TypeDefinitionIndex)->GetStaticField(0x182A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
