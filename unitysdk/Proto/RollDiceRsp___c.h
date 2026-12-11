#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ROLLDICERSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x80DBAE0)
#define PROTO_ROLLDICERSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x80DBB20)
#define PROTO_ROLLDICERSP___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x80DBB30)

namespace Proto
{
	inline static constexpr unsigned int RollDiceRsp___c_TypeDefinitionIndex = 40724;

	class RollDiceRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RollDiceRsp___c_TypeDefinitionIndex)->GetStaticField(0x20928, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
