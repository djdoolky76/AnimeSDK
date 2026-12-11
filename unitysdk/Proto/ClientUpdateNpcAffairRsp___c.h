#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CLIENTUPDATENPCAFFAIRRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7259050)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7259090)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP___C___CCTOR_B__54_0_OFFSET UNITYSDK_OFFSET(0x72590A0)

namespace Proto
{
	inline static constexpr unsigned int ClientUpdateNpcAffairRsp___c_TypeDefinitionIndex = 36716;

	class ClientUpdateNpcAffairRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ClientUpdateNpcAffairRsp___c_TypeDefinitionIndex)->GetStaticField(0x1D260, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__54_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP___C___CCTOR_B__54_0_OFFSET))(this);
		}
	};
}
