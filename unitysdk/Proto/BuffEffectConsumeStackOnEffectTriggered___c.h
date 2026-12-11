#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x81B9430)
#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED___C__CTOR_OFFSET UNITYSDK_OFFSET(0x81B9450)
#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x81B9460)

namespace Proto
{
	inline static constexpr unsigned int BuffEffectConsumeStackOnEffectTriggered___c_TypeDefinitionIndex = 28102;

	class BuffEffectConsumeStackOnEffectTriggered___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BuffEffectConsumeStackOnEffectTriggered___c_TypeDefinitionIndex)->GetStaticField(0x20B98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
