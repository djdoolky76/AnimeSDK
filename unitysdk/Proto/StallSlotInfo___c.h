#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STALLSLOTINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x68DE3A0)
#define PROTO_STALLSLOTINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x68DE3E0)
#define PROTO_STALLSLOTINFO___C___CCTOR_B__73_0_OFFSET UNITYSDK_OFFSET(0x68DE3F0)

namespace Proto
{
	inline static constexpr unsigned int StallSlotInfo___c_TypeDefinitionIndex = 32049;

	class StallSlotInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StallSlotInfo___c_TypeDefinitionIndex)->GetStaticField(0x18088, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__73_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO___C___CCTOR_B__73_0_OFFSET))(this);
		}
	};
}
