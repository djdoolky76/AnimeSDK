#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPDATEBEHAVIOURARGSREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EB2F50)
#define PROTO_UPDATEBEHAVIOURARGSREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7EB2F90)
#define PROTO_UPDATEBEHAVIOURARGSREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7EB2FA0)

namespace Proto
{
	inline static constexpr unsigned int UpdateBehaviourArgsReq___c_TypeDefinitionIndex = 27629;

	class UpdateBehaviourArgsReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdateBehaviourArgsReq___c_TypeDefinitionIndex)->GetStaticField(0x1FD18, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
