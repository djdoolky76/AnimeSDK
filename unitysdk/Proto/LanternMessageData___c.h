#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LANTERNMESSAGEDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CE5F00)
#define PROTO_LANTERNMESSAGEDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6CE5F40)
#define PROTO_LANTERNMESSAGEDATA___C___CCTOR_B__57_0_OFFSET UNITYSDK_OFFSET(0x6CE5F50)

namespace Proto
{
	inline static constexpr unsigned int LanternMessageData___c_TypeDefinitionIndex = 34253;

	class LanternMessageData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LanternMessageData___c_TypeDefinitionIndex)->GetStaticField(0x1A2E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__57_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA___C___CCTOR_B__57_0_OFFSET))(this);
		}
	};
}
