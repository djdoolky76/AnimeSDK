#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SETCROPMARKETPROFITHIDDENREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DEE3D0)
#define PROTO_SETCROPMARKETPROFITHIDDENREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6DEE410)
#define PROTO_SETCROPMARKETPROFITHIDDENREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6DEE420)

namespace Proto
{
	inline static constexpr unsigned int SetCropMarketProfitHiddenReq___c_TypeDefinitionIndex = 34605;

	class SetCropMarketProfitHiddenReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SetCropMarketProfitHiddenReq___c_TypeDefinitionIndex)->GetStaticField(0x1B2C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
