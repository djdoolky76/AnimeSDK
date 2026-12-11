#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ITEMGIFTBOXEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x66BB1F0)
#define PROTO_ITEMGIFTBOXEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x66BB230)
#define PROTO_ITEMGIFTBOXEXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x66BB240)

namespace Proto
{
	inline static constexpr unsigned int ItemGiftBoxExtension___c_TypeDefinitionIndex = 31029;

	class ItemGiftBoxExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ItemGiftBoxExtension___c_TypeDefinitionIndex)->GetStaticField(0x160D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
