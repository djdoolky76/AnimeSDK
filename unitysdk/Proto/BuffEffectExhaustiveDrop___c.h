#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_BUFFEFFECTEXHAUSTIVEDROP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x82BC7E0)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x82BC800)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x82BC810)

namespace Proto
{
	inline static constexpr unsigned int BuffEffectExhaustiveDrop___c_TypeDefinitionIndex = 28667;

	class BuffEffectExhaustiveDrop___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BuffEffectExhaustiveDrop___c_TypeDefinitionIndex)->GetStaticField(0x21058, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
