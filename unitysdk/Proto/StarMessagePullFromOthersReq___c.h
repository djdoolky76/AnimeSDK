#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STARMESSAGEPULLFROMOTHERSREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x67D23E0)
#define PROTO_STARMESSAGEPULLFROMOTHERSREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x67D2420)
#define PROTO_STARMESSAGEPULLFROMOTHERSREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x67D2430)

namespace Proto
{
	inline static constexpr unsigned int StarMessagePullFromOthersReq___c_TypeDefinitionIndex = 26556;

	class StarMessagePullFromOthersReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StarMessagePullFromOthersReq___c_TypeDefinitionIndex)->GetStaticField(0x17218, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
