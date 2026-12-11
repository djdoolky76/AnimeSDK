#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ACTIVEEFFECTINVOKEENTRY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E4F480)
#define PROTO_ACTIVEEFFECTINVOKEENTRY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7E4F4C0)
#define PROTO_ACTIVEEFFECTINVOKEENTRY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7E4F4D0)

namespace Proto
{
	inline static constexpr unsigned int ActiveEffectInvokeEntry___c_TypeDefinitionIndex = 27392;

	class ActiveEffectInvokeEntry___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ActiveEffectInvokeEntry___c_TypeDefinitionIndex)->GetStaticField(0x1FB30, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
