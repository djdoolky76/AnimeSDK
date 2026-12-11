#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_HOUSEORDER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7512EA0)
#define PROTO_HOUSEORDER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7512EC0)
#define PROTO_HOUSEORDER___C___CCTOR_B__75_0_OFFSET UNITYSDK_OFFSET(0x7512ED0)

namespace Proto
{
	inline static constexpr unsigned int HouseOrder___c_TypeDefinitionIndex = 37903;

	class HouseOrder___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HouseOrder___c_TypeDefinitionIndex)->GetStaticField(0x1E618, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__75_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER___C___CCTOR_B__75_0_OFFSET))(this);
		}
	};
}
