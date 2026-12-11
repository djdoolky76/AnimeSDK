#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SETCLIENTLANGUAGEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E8A230)
#define PROTO_SETCLIENTLANGUAGEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7E8A270)
#define PROTO_SETCLIENTLANGUAGEREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7E8A280)

namespace Proto
{
	inline static constexpr unsigned int SetClientLanguageReq___c_TypeDefinitionIndex = 27527;

	class SetClientLanguageReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SetClientLanguageReq___c_TypeDefinitionIndex)->GetStaticField(0x1FCD8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
