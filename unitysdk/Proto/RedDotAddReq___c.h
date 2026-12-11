#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_REDDOTADDREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FF6850)
#define PROTO_REDDOTADDREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7FF6890)
#define PROTO_REDDOTADDREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7FF68A0)

namespace Proto
{
	inline static constexpr unsigned int RedDotAddReq___c_TypeDefinitionIndex = 40303;

	class RedDotAddReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RedDotAddReq___c_TypeDefinitionIndex)->GetStaticField(0x204A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
