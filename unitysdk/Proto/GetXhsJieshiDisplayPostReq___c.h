#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GETXHSJIESHIDISPLAYPOSTREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FB6F60)
#define PROTO_GETXHSJIESHIDISPLAYPOSTREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7FB6FA0)
#define PROTO_GETXHSJIESHIDISPLAYPOSTREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x7FB6FB0)

namespace Proto
{
	inline static constexpr unsigned int GetXhsJieshiDisplayPostReq___c_TypeDefinitionIndex = 40129;

	class GetXhsJieshiDisplayPostReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GetXhsJieshiDisplayPostReq___c_TypeDefinitionIndex)->GetStaticField(0x203F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
