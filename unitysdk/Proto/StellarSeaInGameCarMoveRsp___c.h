#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STELLARSEAINGAMECARMOVERSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AC8F70)
#define PROTO_STELLARSEAINGAMECARMOVERSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6AC8FB0)
#define PROTO_STELLARSEAINGAMECARMOVERSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6AC8FC0)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameCarMoveRsp___c_TypeDefinitionIndex = 33271;

	class StellarSeaInGameCarMoveRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameCarMoveRsp___c_TypeDefinitionIndex)->GetStaticField(0x19360, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
