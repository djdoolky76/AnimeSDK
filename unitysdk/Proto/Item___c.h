#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ITEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x737AC80)
#define PROTO_ITEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x737ACA0)
#define PROTO_ITEM___C___CCTOR_B__251_0_OFFSET UNITYSDK_OFFSET(0x737ACB0)

namespace Proto
{
	inline static constexpr unsigned int Item___c_TypeDefinitionIndex = 37038;

	class Item___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Item___c_TypeDefinitionIndex)->GetStaticField(0x1D638, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__251_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM___C___CCTOR_B__251_0_OFFSET))(this);
		}
	};
}
