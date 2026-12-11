#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TAKESTATIONSOUVENIRREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62D47C0)
#define PROTO_TAKESTATIONSOUVENIRREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62D4800)
#define PROTO_TAKESTATIONSOUVENIRREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x62D4810)

namespace Proto
{
	inline static constexpr unsigned int TakeStationSouvenirReq___c_TypeDefinitionIndex = 28784;

	class TakeStationSouvenirReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TakeStationSouvenirReq___c_TypeDefinitionIndex)->GetStaticField(0x129D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
