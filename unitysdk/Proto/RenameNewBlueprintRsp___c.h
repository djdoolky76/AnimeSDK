#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_RENAMENEWBLUEPRINTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C69EF0)
#define PROTO_RENAMENEWBLUEPRINTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7C69F30)
#define PROTO_RENAMENEWBLUEPRINTRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7C69F40)

namespace Proto
{
	inline static constexpr unsigned int RenameNewBlueprintRsp___c_TypeDefinitionIndex = 38494;

	class RenameNewBlueprintRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RenameNewBlueprintRsp___c_TypeDefinitionIndex)->GetStaticField(0x1EF70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
