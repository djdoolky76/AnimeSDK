#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GACHAQUERYREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DE7C10)
#define PROTO_GACHAQUERYREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6DE7C50)
#define PROTO_GACHAQUERYREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x6DE7C60)

namespace Proto
{
	inline static constexpr unsigned int GachaQueryReq___c_TypeDefinitionIndex = 34575;

	class GachaQueryReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GachaQueryReq___c_TypeDefinitionIndex)->GetStaticField(0x1B1C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
