#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GACHASLOTINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E0BD30)
#define PROTO_GACHASLOTINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E0BD50)
#define PROTO_GACHASLOTINFO___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6E0BD60)

namespace Proto
{
	inline static constexpr unsigned int GachaSlotInfo___c_TypeDefinitionIndex = 34669;

	class GachaSlotInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GachaSlotInfo___c_TypeDefinitionIndex)->GetStaticField(0x1B1D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
