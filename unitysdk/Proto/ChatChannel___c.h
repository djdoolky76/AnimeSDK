#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CHATCHANNEL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C010F0)
#define PROTO_CHATCHANNEL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7C01130)
#define PROTO_CHATCHANNEL___C___CCTOR_B__40_0_OFFSET UNITYSDK_OFFSET(0x7C01140)

namespace Proto
{
	inline static constexpr unsigned int ChatChannel___c_TypeDefinitionIndex = 38221;

	class ChatChannel___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ChatChannel___c_TypeDefinitionIndex)->GetStaticField(0x1EA40, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__40_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL___C___CCTOR_B__40_0_OFFSET))(this);
		}
	};
}
