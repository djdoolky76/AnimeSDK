#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_COFFEERPFINISHMAKEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7147810)
#define PROTO_COFFEERPFINISHMAKEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7147850)
#define PROTO_COFFEERPFINISHMAKEREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7147860)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpFinishMakeReq___c_TypeDefinitionIndex = 36049;

	class CoffeeRpFinishMakeReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpFinishMakeReq___c_TypeDefinitionIndex)->GetStaticField(0x1C968, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKEREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
