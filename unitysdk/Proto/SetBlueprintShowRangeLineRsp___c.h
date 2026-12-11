#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SETBLUEPRINTSHOWRANGELINERSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D40FC0)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D41000)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7D41010)

namespace Proto
{
	inline static constexpr unsigned int SetBlueprintShowRangeLineRsp___c_TypeDefinitionIndex = 38947;

	class SetBlueprintShowRangeLineRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SetBlueprintShowRangeLineRsp___c_TypeDefinitionIndex)->GetStaticField(0x1F370, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
