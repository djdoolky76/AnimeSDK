#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x63E0A80)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x63E0AC0)
#define PROTO_ABILITYPICKFAKEITEMINVOKEENTRY___C___CCTOR_B__74_0_OFFSET UNITYSDK_OFFSET(0x63E0AD0)

namespace Proto
{
	inline static constexpr unsigned int AbilityPickFakeItemInvokeEntry___c_TypeDefinitionIndex = 29441;

	class AbilityPickFakeItemInvokeEntry___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AbilityPickFakeItemInvokeEntry___c_TypeDefinitionIndex)->GetStaticField(0x13270, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__74_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYPICKFAKEITEMINVOKEENTRY___C___CCTOR_B__74_0_OFFSET))(this);
		}
	};
}
