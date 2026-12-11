#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STAREXPRESSGETDATAREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7083050)
#define PROTO_STAREXPRESSGETDATAREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7083090)
#define PROTO_STAREXPRESSGETDATAREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x70830A0)

namespace Proto
{
	inline static constexpr unsigned int StarExpressGetDataReq___c_TypeDefinitionIndex = 35642;

	class StarExpressGetDataReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StarExpressGetDataReq___c_TypeDefinitionIndex)->GetStaticField(0x1C2D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATAREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATAREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATAREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
