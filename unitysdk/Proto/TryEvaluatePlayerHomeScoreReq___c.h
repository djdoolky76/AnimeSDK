#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TRYEVALUATEPLAYERHOMESCOREREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x72BE010)
#define PROTO_TRYEVALUATEPLAYERHOMESCOREREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x72BE050)
#define PROTO_TRYEVALUATEPLAYERHOMESCOREREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x72BE060)

namespace Proto
{
	inline static constexpr unsigned int TryEvaluatePlayerHomeScoreReq___c_TypeDefinitionIndex = 36912;

	class TryEvaluatePlayerHomeScoreReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TryEvaluatePlayerHomeScoreReq___c_TypeDefinitionIndex)->GetStaticField(0x1D768, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCOREREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCOREREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCOREREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
