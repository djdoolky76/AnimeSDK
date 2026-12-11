#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ACTIONINVOKEENTRY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x689FA30)
#define PROTO_ACTIONINVOKEENTRY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x689FA70)
#define PROTO_ACTIONINVOKEENTRY___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x689FA80)

namespace Proto
{
	inline static constexpr unsigned int ActionInvokeEntry___c_TypeDefinitionIndex = 31913;

	class ActionInvokeEntry___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ActionInvokeEntry___c_TypeDefinitionIndex)->GetStaticField(0x173C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
