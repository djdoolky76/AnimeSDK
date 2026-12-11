#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GACHADETAILURLREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x693C9D0)
#define PROTO_GACHADETAILURLREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x693CA10)
#define PROTO_GACHADETAILURLREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x693CA20)

namespace Proto
{
	inline static constexpr unsigned int GachaDetailUrlReq___c_TypeDefinitionIndex = 32265;

	class GachaDetailUrlReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GachaDetailUrlReq___c_TypeDefinitionIndex)->GetStaticField(0x18358, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
