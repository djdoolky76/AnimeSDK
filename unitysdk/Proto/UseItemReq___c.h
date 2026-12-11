#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_USEITEMREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x718F0F0)
#define PROTO_USEITEMREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x718F130)
#define PROTO_USEITEMREQ___C___CCTOR_B__59_0_OFFSET UNITYSDK_OFFSET(0x718F140)

namespace Proto
{
	inline static constexpr unsigned int UseItemReq___c_TypeDefinitionIndex = 36249;

	class UseItemReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UseItemReq___c_TypeDefinitionIndex)->GetStaticField(0x1CC80, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__59_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ___C___CCTOR_B__59_0_OFFSET))(this);
		}
	};
}
