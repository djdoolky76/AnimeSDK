#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_APPLYCLIENTAUTHORITYREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x72D1E40)
#define PROTO_APPLYCLIENTAUTHORITYREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x72D1E80)
#define PROTO_APPLYCLIENTAUTHORITYREQ___C___CCTOR_B__54_0_OFFSET UNITYSDK_OFFSET(0x72D1E90)

namespace Proto
{
	inline static constexpr unsigned int ApplyClientAuthorityReq___c_TypeDefinitionIndex = 36955;

	class ApplyClientAuthorityReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ApplyClientAuthorityReq___c_TypeDefinitionIndex)->GetStaticField(0x1D5A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__54_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ___C___CCTOR_B__54_0_OFFSET))(this);
		}
	};
}
