#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CARCUSTOMIZATIONDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C61110)
#define PROTO_CARCUSTOMIZATIONDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C61130)
#define PROTO_CARCUSTOMIZATIONDATA___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x6C61140)

namespace Proto
{
	inline static constexpr unsigned int CarCustomizationData___c_TypeDefinitionIndex = 33937;

	class CarCustomizationData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CarCustomizationData___c_TypeDefinitionIndex)->GetStaticField(0x19CB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
