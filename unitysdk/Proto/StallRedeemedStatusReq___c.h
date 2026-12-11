#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STALLREDEEMEDSTATUSREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71D7A70)
#define PROTO_STALLREDEEMEDSTATUSREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71D7AB0)
#define PROTO_STALLREDEEMEDSTATUSREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x71D7AC0)

namespace Proto
{
	inline static constexpr unsigned int StallRedeemedStatusReq___c_TypeDefinitionIndex = 36435;

	class StallRedeemedStatusReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StallRedeemedStatusReq___c_TypeDefinitionIndex)->GetStaticField(0x1D080, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
