#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FLOWERENTITYINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x724E120)
#define PROTO_FLOWERENTITYINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x724E140)
#define PROTO_FLOWERENTITYINFO___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x724E150)

namespace Proto
{
	inline static constexpr unsigned int FlowerEntityInfo___c_TypeDefinitionIndex = 36689;

	class FlowerEntityInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FlowerEntityInfo___c_TypeDefinitionIndex)->GetStaticField(0x1D2F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
