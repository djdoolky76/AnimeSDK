#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPDATEWEEDINGCOUNTREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x74A0580)
#define PROTO_UPDATEWEEDINGCOUNTREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x74A05C0)
#define PROTO_UPDATEWEEDINGCOUNTREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x74A05D0)

namespace Proto
{
	inline static constexpr unsigned int UpdateWeedingCountReq___c_TypeDefinitionIndex = 37654;

	class UpdateWeedingCountReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdateWeedingCountReq___c_TypeDefinitionIndex)->GetStaticField(0x1E520, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
