#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_RECHARGECOINPRODUCT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x72A01F0)
#define PROTO_RECHARGECOINPRODUCT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x72A0230)
#define PROTO_RECHARGECOINPRODUCT___C___CCTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0x72A0240)

namespace Proto
{
	inline static constexpr unsigned int RechargeCoinProduct___c_TypeDefinitionIndex = 36871;

	class RechargeCoinProduct___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RechargeCoinProduct___c_TypeDefinitionIndex)->GetStaticField(0x1D718, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__53_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT___C___CCTOR_B__53_0_OFFSET))(this);
		}
	};
}
