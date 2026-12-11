#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ACTIONINVOKEENTRYNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6399720)
#define PROTO_ACTIONINVOKEENTRYNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6399760)
#define PROTO_ACTIONINVOKEENTRYNOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x6399770)

namespace Proto
{
	inline static constexpr unsigned int ActionInvokeEntryNotify___c_TypeDefinitionIndex = 29277;

	class ActionInvokeEntryNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ActionInvokeEntryNotify___c_TypeDefinitionIndex)->GetStaticField(0x12C30, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
