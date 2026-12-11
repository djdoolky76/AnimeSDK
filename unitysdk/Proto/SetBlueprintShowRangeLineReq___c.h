#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FE0110)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6FE0150)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6FE0160)

namespace Proto
{
	inline static constexpr unsigned int SetBlueprintShowRangeLineReq___c_TypeDefinitionIndex = 35258;

	class SetBlueprintShowRangeLineReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SetBlueprintShowRangeLineReq___c_TypeDefinitionIndex)->GetStaticField(0x1BD98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
