#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CARDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D08480)
#define PROTO_CARDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D084A0)
#define PROTO_CARDATA___C___CCTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0x6D084B0)

namespace Proto
{
	inline static constexpr unsigned int CarData___c_TypeDefinitionIndex = 34340;

	class CarData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CarData___c_TypeDefinitionIndex)->GetStaticField(0x1A788, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CARDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__53_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARDATA___C___CCTOR_B__53_0_OFFSET))(this);
		}
	};
}
