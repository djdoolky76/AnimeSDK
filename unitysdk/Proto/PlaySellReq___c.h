#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYSELLREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6750400)
#define PROTO_PLAYSELLREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6750440)
#define PROTO_PLAYSELLREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6750450)

namespace Proto
{
	inline static constexpr unsigned int PlaySellReq___c_TypeDefinitionIndex = 31410;

	class PlaySellReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlaySellReq___c_TypeDefinitionIndex)->GetStaticField(0x16BF8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
