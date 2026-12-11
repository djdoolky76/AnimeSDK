#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_BUFFEFFECTENFORCEDMINING___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x725A460)
#define PROTO_BUFFEFFECTENFORCEDMINING___C__CTOR_OFFSET UNITYSDK_OFFSET(0x725A480)
#define PROTO_BUFFEFFECTENFORCEDMINING___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x725A490)

namespace Proto
{
	inline static constexpr unsigned int BuffEffectEnforcedMining___c_TypeDefinitionIndex = 36722;

	class BuffEffectEnforcedMining___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BuffEffectEnforcedMining___c_TypeDefinitionIndex)->GetStaticField(0x1D250, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
