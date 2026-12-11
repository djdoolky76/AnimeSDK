#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STELLARSEAINGAMEDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E4D2C0)
#define PROTO_STELLARSEAINGAMEDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E4D300)
#define PROTO_STELLARSEAINGAMEDATA___C___CCTOR_B__116_0_OFFSET UNITYSDK_OFFSET(0x6E4D310)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameData___c_TypeDefinitionIndex = 34815;

	class StellarSeaInGameData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameData___c_TypeDefinitionIndex)->GetStaticField(0x1B310, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__116_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA___C___CCTOR_B__116_0_OFFSET))(this);
		}
	};
}
