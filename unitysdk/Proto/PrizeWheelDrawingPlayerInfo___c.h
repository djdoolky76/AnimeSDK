#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C3E230)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C3E270)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x6C3E280)

namespace Proto
{
	inline static constexpr unsigned int PrizeWheelDrawingPlayerInfo___c_TypeDefinitionIndex = 33836;

	class PrizeWheelDrawingPlayerInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PrizeWheelDrawingPlayerInfo___c_TypeDefinitionIndex)->GetStaticField(0x19E90, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
