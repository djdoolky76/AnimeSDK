#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPDATEENTITYLOCATIONDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6359750)
#define PROTO_UPDATEENTITYLOCATIONDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6359790)
#define PROTO_UPDATEENTITYLOCATIONDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x63597A0)

namespace Proto
{
	inline static constexpr unsigned int UpdateEntityLocationData___c_TypeDefinitionIndex = 29123;

	class UpdateEntityLocationData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdateEntityLocationData___c_TypeDefinitionIndex)->GetStaticField(0x12FF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCATIONDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCATIONDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCATIONDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
