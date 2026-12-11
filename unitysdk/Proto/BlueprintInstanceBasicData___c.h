#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_BLUEPRINTINSTANCEBASICDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x738B140)
#define PROTO_BLUEPRINTINSTANCEBASICDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x738B180)
#define PROTO_BLUEPRINTINSTANCEBASICDATA___C___CCTOR_B__93_0_OFFSET UNITYSDK_OFFSET(0x738B190)

namespace Proto
{
	inline static constexpr unsigned int BlueprintInstanceBasicData___c_TypeDefinitionIndex = 37074;

	class BlueprintInstanceBasicData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BlueprintInstanceBasicData___c_TypeDefinitionIndex)->GetStaticField(0x1DCE8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__93_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA___C___CCTOR_B__93_0_OFFSET))(this);
		}
	};
}
