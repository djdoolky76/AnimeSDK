#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LOCATIONDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DC1C10)
#define PROTO_LOCATIONDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6DC1C30)
#define PROTO_LOCATIONDATA___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x6DC1C40)

namespace Proto
{
	inline static constexpr unsigned int LocationData___c_TypeDefinitionIndex = 26988;

	class LocationData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LocationData___c_TypeDefinitionIndex)->GetStaticField(0x1ADF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
